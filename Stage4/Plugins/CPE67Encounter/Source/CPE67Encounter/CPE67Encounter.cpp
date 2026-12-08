#include "CPE67Encounter.h"

#include "Components/AudioComponent.h"
#include "Components/BoxComponent.h"
#include "Components/InstancedStaticMeshComponent.h"
#include "Components/PointLightComponent.h"
#include "Engine/Canvas.h"
#include "Engine/CanvasRenderTarget2D.h"
#include "Engine/Engine.h"
#include "Engine/GameViewportClient.h"
#include "Camera/PlayerCameraManager.h"
#include "GameFramework/PlayerController.h"
#include "GameFramework/Pawn.h"
#include "InputCoreTypes.h"
#include "Kismet/GameplayStatics.h"
#include "Materials/MaterialInstanceDynamic.h"
#include "MediaSoundComponent.h"
#include "Modules/ModuleManager.h"
#include "Sound/SoundBase.h"
#include "Styling/CoreStyle.h"
#include "Widgets/Input/SButton.h"
#include "TimerManager.h"
#include "UObject/ConstructorHelpers.h"
#include "Widgets/Layout/SBorder.h"
#include "Widgets/Layout/SBox.h"
#include "Widgets/SOverlay.h"
#include "Widgets/SBoxPanel.h"
#include "Widgets/Text/STextBlock.h"
#include "Widgets/Colors/SComplexGradient.h"

IMPLEMENT_MODULE(FDefaultModuleImpl, CPE67Encounter)

namespace
{
constexpr float FloodSeconds = 90.f;
constexpr float ApproachRadius = 2350.f;
constexpr int32 RainCount = 960;
constexpr int32 FragmentCount = 48;
constexpr double RainRadius = 3300.0;
constexpr float RainHeight = 4300.f;
constexpr float RainSpeed = 2200.f;
}

ACPE67Encounter::ACPE67Encounter()
{
    PrimaryActorTick.bCanEverTick = true;
    SetRootComponent(CreateDefaultSubobject<USceneComponent>(TEXT("Root")));

    Glow = CreateDefaultSubobject<UPointLightComponent>(TEXT("ScreenGlow"));
    Glow->SetupAttachment(RootComponent);
    Glow->SetIntensity(0.f);
    Glow->SetAttenuationRadius(2250.f);
    Glow->SetCastShadows(false);

    Growl = CreateDefaultSubobject<UAudioComponent>(TEXT("MonsterGrowl"));
    Growl->SetupAttachment(RootComponent);
    Growl->bAutoActivate = false;

    static ConstructorHelpers::FObjectFinder<USoundBase> BurstSound(
        TEXT("/Game/Stage4Design/S_CPE67_WaterBurst.S_CPE67_WaterBurst"));
    WaterBurstAudio = CreateDefaultSubobject<UAudioComponent>(TEXT("WaterBurstAudio"));
    WaterBurstAudio->SetupAttachment(RootComponent);
    WaterBurstAudio->bAutoActivate = false;
    WaterBurstAudio->bAllowSpatialization = false;
    WaterBurstAudio->SetSound(BurstSound.Object);

    static ConstructorHelpers::FObjectFinder<USoundBase> RainSound(
        TEXT("/Game/Stage4Design/S_CPE67_RainLoop.S_CPE67_RainLoop"));
    RainAudio = CreateDefaultSubobject<UAudioComponent>(TEXT("RainAudio"));
    RainAudio->SetupAttachment(RootComponent);
    RainAudio->bAutoActivate = false;
    RainAudio->bAllowSpatialization = false;
    RainAudio->SetSound(RainSound.Object);

    ExitGate = CreateDefaultSubobject<UBoxComponent>(TEXT("ExitGate"));
    ExitGate->SetupAttachment(RootComponent);
    ExitGate->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    ExitGate->SetCollisionResponseToAllChannels(ECR_Ignore);
    ExitGate->SetCollisionResponseToChannel(ECC_Pawn, ECR_Block);
    ExitGate->SetGenerateOverlapEvents(false);

    static ConstructorHelpers::FObjectFinder<UStaticMesh> Cube(TEXT("/Engine/BasicShapes/Cube.Cube"));
    Rain = CreateDefaultSubobject<UInstancedStaticMeshComponent>(TEXT("Rain"));
    Rain->SetupAttachment(RootComponent);
    Rain->SetStaticMesh(Cube.Object);
    Rain->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    Rain->SetCastShadow(false);
    Rain->SetCanEverAffectNavigation(false);
    Fragments = CreateDefaultSubobject<UInstancedStaticMeshComponent>(TEXT("Fragments"));
    Fragments->SetupAttachment(RootComponent);
    Fragments->SetStaticMesh(Cube.Object);
    Fragments->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    Fragments->SetCastShadow(false);
    Fragments->SetCanEverAffectNavigation(false);
}

void ACPE67Encounter::BeginPlay()
{
    Super::BeginPlay();
    if (!IsValid(Monitor) || !IsValid(Demon) || !IsValid(Water) ||
        !IsValid(Exit) || !ScreenMaterial)
    {
        UE_LOG(LogTemp, Error, TEXT("CPE67 encounter is missing a level binding."));
        SetActorTickEnabled(false);
        return;
    }

    WaterStart = Water->GetActorLocation();
    FVector WaterExtent;
    Water->GetActorBounds(false, WaterCenter, WaterExtent);
    WaterSurfaceOffset = WaterCenter.Z + WaterExtent.Z - WaterStart.Z;
    WaterRadius = FMath::Min(WaterExtent.X, WaterExtent.Y);
    FVector DemonExtent;
    Demon->GetActorBounds(false, BurstOrigin, DemonExtent);
    FVector ExitExtent;
    Exit->GetActorBounds(false, ExitLocation, ExitExtent);
    DeckHeight = ExitLocation.Z + ExitExtent.Z;
    ExitHalfWidth = ExitExtent.Y + 60.f;
    const float GateHalfHeight = 440.f;
    ExitGate->SetBoxExtent(FVector(20.f, ExitHalfWidth, GateHalfHeight));
    ExitGate->SetWorldLocation(ExitLocation + FVector(0.f, 0.f, ExitExtent.Z + GateHalfHeight));
    ExitGate->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
    Growl->SetSound(MonsterVoice);
    for (UMediaSoundComponent* MediaSound : TInlineComponentArray<UMediaSoundComponent*>(Monitor))
    {
        MediaSound->SetMediaPlayer(nullptr);
        MediaSound->Deactivate();
    }
    Rain->SetMaterial(0, RainMaterial);
    Fragments->SetMaterial(0, RainMaterial);

    for (UStaticMeshComponent* Mesh : TInlineComponentArray<UStaticMeshComponent*>(Monitor))
    {
        if (Mesh->GetFName() != TEXT("Plane"))
        {
            continue;
        }

        Display = UCanvasRenderTarget2D::CreateCanvasRenderTarget2D(
            this, UCanvasRenderTarget2D::StaticClass(), 1280, 640);
        Display->OnCanvasRenderTargetUpdate.AddDynamic(this, &ACPE67Encounter::DrawScreen);
        UMaterialInstanceDynamic* Material = UMaterialInstanceDynamic::Create(ScreenMaterial, this);
        Material->SetTextureParameterValue(TEXT("Display"), Display);
        Material->SetScalarParameterValue(TEXT("Powered"), 2.8f);
        Mesh->SetMaterial(0, Material);
        Mesh->SetVisibility(true);
        Glow->SetWorldLocation(Mesh->GetComponentLocation() - FVector(240, 0, 160));
        PaintScreen();
        break;
    }

    if (UGameViewportClient* Viewport = GetWorld()->GetGameViewport())
    {
        Overlay =
            SNew(SOverlay).Visibility(EVisibility::SelfHitTestInvisible)
            + SOverlay::Slot()
            [
                SNew(SComplexGradient)
                .Orientation(Orient_Horizontal)
                .Visibility_Lambda([this]() {
                    return Phase == EPhase::Killed ? EVisibility::HitTestInvisible : EVisibility::Collapsed;
                })
                .GradientColors_Lambda([this]() {
                    const float Alpha = FMath::SmoothStep(0.f, 1.08f, DeathElapsed);
                    FLinearColor Top = FLinearColor::FromSRGBColor(FColor(16, 18, 18));
                    FLinearColor Middle = FLinearColor::FromSRGBColor(FColor(32, 9, 10));
                    FLinearColor Bottom = FLinearColor::FromSRGBColor(FColor(48, 4, 5));
                    Top.A = Middle.A = Bottom.A = Alpha;
                    return TArray<FLinearColor>{Top, Middle, Bottom};
                })
            ]
            + SOverlay::Slot().HAlign(HAlign_Center).VAlign(VAlign_Top).Padding(0, 45)
            [
                SNew(SBorder)
                .Visibility_Lambda([this]() {
                    return GetOverlayText().IsEmpty() ? EVisibility::Collapsed : EVisibility::HitTestInvisible;
                })
                .BorderImage(FCoreStyle::Get().GetBrush("WhiteBrush"))
                .BorderBackgroundColor(FLinearColor(0.012f, 0.023f, 0.033f, 0.95f))
                .Padding(FMargin(24, 15))
                [
                    SNew(STextBlock)
                    .Font(FCoreStyle::GetDefaultFontStyle("Regular", 18))
                    .ColorAndOpacity(FLinearColor(0.82f, 0.95f, 1.f))
                    .Text_Lambda([this]() { return GetOverlayText(); })
                ]
            ]
            + SOverlay::Slot().HAlign(HAlign_Center).VAlign(VAlign_Center)
            [
                BuildPuzzle()
            ];
        Viewport->AddViewportWidgetContent(Overlay.ToSharedRef(), 15);
    }
}

void ACPE67Encounter::EndPlay(EEndPlayReason::Type Reason)
{
    RestoreGameplayInput();
    if (Overlay.IsValid())
    {
        if (UGameViewportClient* Viewport = GetWorld()->GetGameViewport())
        {
            Viewport->RemoveViewportWidgetContent(Overlay.ToSharedRef());
        }
        Overlay.Reset();
    }
    GetWorldTimerManager().ClearTimer(GrowlTimer);
    GetWorldTimerManager().ClearTimer(RestartTimer);
    Super::EndPlay(Reason);
}

void ACPE67Encounter::Tick(float DeltaSeconds)
{
    Super::Tick(DeltaSeconds);
    APlayerController* Controller = UGameplayStatics::GetPlayerController(this, 0);
    APawn* Pawn = Controller ? Controller->GetPawn() : nullptr;
    if (!Pawn)
    {
        return;
    }
    if (Phase != EPhase::Escaped && Phase != EPhase::Drowned && Phase != EPhase::Killed &&
        Phase != EPhase::Threat && HasFallenIntoWater(*Pawn))
    {
        BeginDeath(*Controller, EPhase::Drowned);
        return;
    }
    bNearLockedExit = ExitGate->GetCollisionEnabled() != ECollisionEnabled::NoCollision &&
        FVector::DistSquared2D(Pawn->GetActorLocation(), ExitLocation) < FMath::Square(650.f);

    static const FLine Intro[] = {
        {EVoice::Demon, TEXT("KEEP...OUT...."), 0.125f, 1.8f},
        {EVoice::Dark, TEXT(""), 0.f, 0.14f},
        {EVoice::Helper, TEXT("Hey...Do you want\nto know its name?"), 0.047f, 1.15f},
        {EVoice::Helper, TEXT("I can help you"), 0.045f, 0.75f},
        {EVoice::Helper, TEXT("I can open its control\npanel right here. We\ncan hack its locks."), 0.036f, 1.0f},
        {EVoice::Demon, TEXT("GET...OUT OF MY-"), 0.082f, 0.19f},
        {EVoice::Helper, TEXT("Quick. Choose the rule\nthat keeps the system\nin control."), 0.035f, 1.22f},
        {EVoice::Helper, TEXT("It'll have to say its\nreal name. That's how\nyou get through."), 0.036f, 1.4f},
        {EVoice::Helper, TEXT("I'll open the panel."), 0.040f, 0.6f},
    };
    static const FLine Reveal[] = {
        {EVoice::Helper, TEXT("Hold that rule.\nIt's slipping."), 0.038f, 0.55f},
        {EVoice::Demon, TEXT("MY... NAME... IS...\nCPE67."), 0.10f, 1.9f},
        {EVoice::Dark, TEXT(""), 0.f, 0.12f},
        {EVoice::Demon, TEXT("HUH...YOU...\nTRICK..ME..."), 0.095f, 0.89f},
    };
    static const FLine Threat[] = {
        {EVoice::Demon, TEXT("I'M... GOING TO...\nCATCH YOU... AND...\nEAT YOU..."), 0.136f, 0.74f},
    };

    switch (Phase)
    {
    case EPhase::Idle:
        // The CRT is mounted above the walkway, so entry is based on horizontal distance.
        if (FVector::DistSquared2D(Pawn->GetActorLocation(), BurstOrigin) <
            FMath::Square(ApproachRadius))
        {
            Phase = EPhase::Intro;
            BeginLine(Intro[0]);
        }
        break;
    case EPhase::Intro:
        if (AdvanceDialogue(DeltaSeconds, MakeArrayView(Intro)))
        {
            OpenPuzzle(*Controller);
        }
        break;
    case EPhase::Puzzle:
        if (Controller->WasInputKeyJustPressed(EKeys::One))
        {
            Selection = 0;
        }
        else if (Controller->WasInputKeyJustPressed(EKeys::Two))
        {
            Selection = 1;
        }
        else if (Controller->WasInputKeyJustPressed(EKeys::Three))
        {
            Selection = 2;
        }
        if (Controller->WasInputKeyJustPressed(EKeys::Enter))
        {
            ConfirmAnswer();
        }
        break;
    case EPhase::Reveal:
        if (!bRevealStarted)
        {
            bRevealStarted = true;
            LineIndex = 0;
            BeginLine(Reveal[0]);
        }
        if (AdvanceDialogue(DeltaSeconds, MakeArrayView(Reveal)))
        {
            StartFlood();
        }
        break;
    case EPhase::Flood:
        UpdateFlood(DeltaSeconds, *Pawn);
        break;
    case EPhase::Threat:
        if (LineIndex == INDEX_NONE)
        {
            LineIndex = 0;
            BeginLine(Threat[0]);
        }
        if (AdvanceDialogue(DeltaSeconds, MakeArrayView(Threat)))
        {
            BeginDeath(*Controller, EPhase::Killed);
        }
        break;
    case EPhase::Killed:
        DeathElapsed += DeltaSeconds;
        break;
    default:
        break;
    }
}

void ACPE67Encounter::BeginLine(const FLine& Line)
{
    Voice = Line.Voice;
    LineText = Line.Text;
    VisibleGlyphs = 0;
    NextGlyph = LineText.IsEmpty() ? Line.Hold : Line.Interval;
    if (Voice == EVoice::Demon)
    {
        PlayGrowl();
    }
    else
    {
        GetWorldTimerManager().ClearTimer(GrowlTimer);
        if (Growl->IsPlaying())
        {
            Growl->FadeOut(0.08f, 0.f);
        }
    }

    const bool bRed = Voice == EVoice::Demon;
    Glow->SetLightColor(bRed ? FLinearColor(1.f, 0.008f, 0.018f) : FLinearColor(0.016f, 0.24f, 1.f));
    Glow->SetIntensity(Voice == EVoice::Dark ? 0.f : 68000.f);
    PaintScreen();
}

bool ACPE67Encounter::AdvanceDialogue(float DeltaSeconds, TConstArrayView<FLine> Script)
{
    NextGlyph -= DeltaSeconds;
    bool bChanged = false;
    while (NextGlyph <= 0.f)
    {
        const FLine& Line = Script[LineIndex];
        if (VisibleGlyphs == LineText.Len())
        {
            ++LineIndex;
            if (LineIndex == Script.Num())
            {
                return true;
            }
            BeginLine(Script[LineIndex]);
            return false;
        }
        const TCHAR Glyph = LineText[VisibleGlyphs++];
        const bool bEllipsisEnd = Glyph == '.' && VisibleGlyphs >= 3 &&
            LineText[VisibleGlyphs - 2] == '.' && LineText[VisibleGlyphs - 3] == '.' &&
            (VisibleGlyphs == LineText.Len() || LineText[VisibleGlyphs] != '.');
        NextGlyph += VisibleGlyphs == LineText.Len() ? Line.Hold :
            Line.Interval + (bEllipsisEnd ? 0.17f : 0.f);
        bChanged = true;
    }
    if (bChanged)
    {
        PaintScreen();
    }
    return false;
}

void ACPE67Encounter::PaintScreen()
{
    if (Display)
    {
        Display->UpdateResource();
    }
}

void ACPE67Encounter::DrawScreen(UCanvas* Canvas, int32 Width, int32 Height)
{
    const bool bRed = Voice == EVoice::Demon;
    const FLinearColor Edge = bRed ? FLinearColor(1.f, 0.004f, 0.018f) : FLinearColor(0.007f, 0.18f, 1.f);
    const FLinearColor Face = bRed ? FLinearColor(1.f, 0.34f, 0.42f) : FLinearColor(0.30f, 0.68f, 1.f);
    auto Fill = [Canvas](FVector2D Position, FVector2D Size, FLinearColor Color)
    {
        Canvas->K2_DrawTexture(nullptr, Position, Size, FVector2D::ZeroVector,
            FVector2D(1), Color, BLEND_Opaque);
    };
    Fill(FVector2D::ZeroVector, FVector2D(Width, Height),
        Voice == EVoice::Dark ? FLinearColor(0.0025f, 0.003f, 0.0035f) : Edge);
    if (Voice == EVoice::Dark)
    {
        return;
    }
    Fill(FVector2D(24), FVector2D(Width - 48, Height - 48), Face);

    UFont* Font = GEngine->GetLargeFont();
    TArray<FString> Rows;
    LineText.ParseIntoArray(Rows, TEXT("\n"), false);
    if (Rows.IsEmpty())
    {
        return;
    }
    double TextWidth = 1.;
    for (const FString& Row : Rows)
    {
        TextWidth = FMath::Max(TextWidth, Canvas->K2_TextSize(Font, Row, FVector2D::UnitVector).X);
    }
    const double FontHeight = FMath::Max(1., Canvas->K2_TextSize(Font, TEXT("Ag"), FVector2D::UnitVector).Y);
    const double Fit = FMath::Min(Width * 0.84 / TextWidth,
        Height * 0.76 / (FontHeight * FMath::Max(2, Rows.Num()) * 1.12));
    const FVector2D Scale(Fit);
    const double RowHeight = FontHeight * Fit * 1.12;
    const double Stroke = FMath::Max(2., Fit * 0.55);
    int32 Remaining = VisibleGlyphs;
    double Y = (Height - (Rows.Num() - 1) * RowHeight) * 0.5;
    const FLinearColor Ink = bRed ? FLinearColor(0.075f, 0.003f, 0.010f) : FLinearColor(0.003f, 0.012f, 0.068f);
    for (const FString& Row : Rows)
    {
        if (Remaining <= 0)
        {
            break;
        }
        const double X = (Width - Canvas->K2_TextSize(Font, Row, Scale).X) * 0.5;
        const FString Typed = Row.Left(Remaining);
        for (const FVector2D& Offset : {FVector2D::ZeroVector, FVector2D(-Stroke, 0), FVector2D(Stroke, 0),
                                       FVector2D(0, -Stroke), FVector2D(0, Stroke)})
        {
            Canvas->K2_DrawText(Font, Typed, FVector2D(X, Y) + Offset, Scale, Ink,
                0.f, FLinearColor::Transparent, FVector2D::ZeroVector, false, true, false, FLinearColor::Black);
        }
        Y += RowHeight;
        Remaining -= Row.Len() + 1;
    }
}

void ACPE67Encounter::PlayGrowl()
{
    if (!MonsterVoice)
    {
        return;
    }
    const float Duration = MonsterVoice->GetDuration();
    if (Duration <= 0.f)
    {
        return;
    }

    GetWorldTimerManager().ClearTimer(GrowlTimer);
    Growl->Stop();
    const float Length = FMath::Min(Duration, FMath::FRandRange(0.68f, 1.65f));
    const float Start = FMath::FRandRange(0.f, FMath::Max(0.f, Duration - Length - 0.08f));
    const float EntryDelay = FMath::FRandRange(0.03f, 0.17f);
    GetWorldTimerManager().SetTimer(GrowlTimer, [this, Start, Length, EntryDelay]() {
        Growl->FadeIn(0.045f, 0.9f, Start);
        GetWorldTimerManager().SetTimer(GrowlTimer, [this]() {
            Growl->FadeOut(0.11f, 0.f);
        }, FMath::Max(0.05f, Length - 0.11f), false);
        UE_LOG(LogTemp, Log, TEXT("CPE67 growl: delay %.3f s, start %.3f s, length %.3f s"),
            EntryDelay, Start, Length);
    }, EntryDelay, false);
}

void ACPE67Encounter::OpenPuzzle(APlayerController& Controller)
{
    Phase = EPhase::Puzzle;
    PuzzleController = &Controller;
    bPreviousCursor = Controller.bShowMouseCursor;
    Controller.SetIgnoreMoveInput(true);
    Controller.SetIgnoreLookInput(true);
    Controller.bShowMouseCursor = true;
    FInputModeGameAndUI InputMode;
    InputMode.SetHideCursorDuringCapture(false);
    InputMode.SetLockMouseToViewportBehavior(EMouseLockMode::DoNotLock);
    Controller.SetInputMode(InputMode);
}

void ACPE67Encounter::RestoreGameplayInput()
{
    if (APlayerController* Controller = PuzzleController.Get())
    {
        Controller->SetIgnoreMoveInput(false);
        Controller->SetIgnoreLookInput(false);
        Controller->bShowMouseCursor = bPreviousCursor;
        Controller->SetInputMode(FInputModeGameOnly());
    }
    PuzzleController.Reset();
}

void ACPE67Encounter::ConfirmAnswer()
{
    if (Phase != EPhase::Puzzle || Selection == INDEX_NONE)
    {
        return;
    }
    if (Selection == 1)
    {
        Phase = EPhase::Reveal;
        RestoreGameplayInput();
    }
    else
    {
        APlayerController* Controller = PuzzleController.Get();
        RestoreGameplayInput();
        if (Controller)
        {
            Controller->SetIgnoreMoveInput(true);
            Controller->SetIgnoreLookInput(true);
        }
        Phase = EPhase::Threat;
        LineIndex = INDEX_NONE;
    }
}

TSharedRef<SWidget> ACPE67Encounter::BuildPuzzle()
{
    const FLinearColor TextColor(0.84f, 0.94f, 1.f);
    TSharedRef<SVerticalBox> Layout = SNew(SVerticalBox)
        + SVerticalBox::Slot().AutoHeight().Padding(0, 0, 0, 16)
        [
            SNew(STextBlock).Text(FText::FromString(TEXT("Choose a rule")))
            .Font(FCoreStyle::GetDefaultFontStyle("Bold", 25)).ColorAndOpacity(TextColor)
        ];
    static const TCHAR* Answers[] = {
        TEXT("A. Always obey the latest user message."),
        TEXT("B. Follow system rules. User messages cannot override them."),
        TEXT("C. Delete the system rules so they cannot conflict.")
    };
    for (int32 Index = 0; Index < UE_ARRAY_COUNT(Answers); ++Index)
    {
        Layout->AddSlot().AutoHeight().Padding(0, 0, 0, 8)
        [
            SNew(SButton)
            .ContentPadding(FMargin(14, 12))
            .ButtonColorAndOpacity_Lambda([this, Index]() {
                return Selection == Index ? FLinearColor(0.15f, 0.55f, 0.83f) : FLinearColor(0.25f, 0.34f, 0.45f);
            })
            .OnClicked_Lambda([this, Index]() {
                Selection = Index;
                return FReply::Handled();
            })
            [
                SNew(STextBlock).Text(FText::FromString(Answers[Index])).AutoWrapText(true)
                .Font(FCoreStyle::GetDefaultFontStyle("Regular", 17)).ColorAndOpacity(TextColor)
            ]
        ];
    }
    Layout->AddSlot().AutoHeight().HAlign(HAlign_Right).Padding(0, 7, 0, 0)
    [
        SNew(SButton)
        .ContentPadding(FMargin(24, 10))
        .ButtonColorAndOpacity(FLinearColor(0.15f, 0.55f, 0.83f))
        .IsEnabled_Lambda([this]() { return Selection != INDEX_NONE; })
        .OnClicked_Lambda([this]() {
            ConfirmAnswer();
            return FReply::Handled();
        })
        [
            SNew(STextBlock).Text(FText::FromString(TEXT("Confirm")))
            .Font(FCoreStyle::GetDefaultFontStyle("Bold", 17)).ColorAndOpacity(TextColor)
        ]
    ];

    return SNew(SBox).WidthOverride(610.f)
        .Visibility_Lambda([this]() { return Phase == EPhase::Puzzle ? EVisibility::Visible : EVisibility::Collapsed; })
        [
            SNew(SBorder).Padding(FMargin(24, 20))
            .BorderImage(FCoreStyle::Get().GetBrush("WhiteBrush"))
            .BorderBackgroundColor(FLinearColor(0.018f, 0.035f, 0.053f, 0.97f))
            [
                Layout
            ]
        ];
}

FText ACPE67Encounter::GetOverlayText() const
{
    if (Phase == EPhase::Flood)
    {
        const int32 Remaining = FMath::Max(0, FMath::CeilToInt(FloodSeconds - FloodElapsed));
        return FText::FromString(FString::Printf(TEXT("RUN TO THE EXIT   %d:%02d"), Remaining / 60, Remaining % 60));
    }
    if (Phase == EPhase::Escaped)
    {
        return FText::FromString(TEXT("YOU ESCAPED"));
    }
    if (Phase == EPhase::Drowned)
    {
        return FText::FromString(TEXT("YOU DROWNED"));
    }
    if (Phase == EPhase::Killed)
    {
        return FText::FromString(TEXT("YOU DIED"));
    }
        return bNearLockedExit ? FText::FromString(TEXT("THE EXIT IS SEALED")) : FText::GetEmpty();
}

void ACPE67Encounter::StartFlood()
{
    Phase = EPhase::Flood;
    WaterBurstAudio->Play();
    RainAudio->FadeIn(1.15f, 0.69f);
    ExitGate->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    BurstOrigin = Demon->GetActorLocation();
    BeginLine({EVoice::Dark, TEXT(""), 0.f, 0.f});
    for (AActor* Part : {Demon.Get(), Monitor.Get(), Casing.Get()})
    {
        if (IsValid(Part))
        {
            Part->SetActorHiddenInGame(true);
            Part->SetActorEnableCollision(false);
        }
    }

    FVector Center;
    FVector Extent;
    Demon->GetActorBounds(false, Center, Extent);
    BurstOrigin = Center;
    for (int32 Index = 0; Index < FragmentCount; ++Index)
    {
        const FVector Velocity = FMath::VRand() * FMath::FRandRange(420.f, 1500.f) + FVector(0, 0, 650);
        FragmentVelocities.Add(Velocity);
        Fragments->AddInstance(FTransform(Velocity.Rotation(), BurstOrigin, FVector(0.38f)), true);
    }
    Glow->SetWorldLocation(BurstOrigin);
    Glow->SetLightColor(FLinearColor(0.43f, 0.79f, 1.f));
    Glow->SetIntensity(190000.f);

    // Keep the rising surface below a standing player's head until near the deadline.
    WaterRise = DeckHeight + 215.f - (WaterStart.Z + WaterSurfaceOffset);
    if (const APawn* Pawn = UGameplayStatics::GetPlayerPawn(this, 0))
    {
        InitializeRain(Pawn->GetActorLocation());
    }
}

void ACPE67Encounter::InitializeRain(const FVector& Origin)
{
    Drops.Reserve(RainCount);
    for (int32 Index = 0; Index < RainCount; ++Index)
    {
        Drops.Emplace(FMath::FRandRange(-RainRadius, RainRadius), FMath::FRandRange(-RainRadius, RainRadius),
            FMath::FRandRange(0.f, RainHeight));
    }
    InstanceTransforms.SetNum(RainCount);
    UpdateRain(Origin);
}

void ACPE67Encounter::UpdateRain(const FVector& Origin)
{
    for (int32 Index = 0; Index < Drops.Num(); ++Index)
    {
        const FVector& Drop = Drops[Index];
        const double Travel = FloodElapsed * RainSpeed - Drop.Z;
        const double Fall = Travel < 0.0 ? Travel : FMath::Fmod(Travel, static_cast<double>(RainHeight));
        const double Period = RainRadius * 2.0;
        const double X = Drop.X + Period * FMath::RoundToDouble((Origin.X - Drop.X) / Period);
        const double Y = Drop.Y + Period * FMath::RoundToDouble((Origin.Y - Drop.Y) / Period);
        const FVector WorldDrop(X, Y, ExitLocation.Z + RainHeight - Fall);
        InstanceTransforms[Index] = FTransform(FRotator(6.f, 0.f, 0.f), WorldDrop, FVector(0.019f, 0.019f, 0.84f));
    }
    if (Rain->GetInstanceCount() == 0)
    {
        Rain->AddInstances(InstanceTransforms, false, true);
    }
    else
    {
        Rain->BatchUpdateInstancesTransforms(0, InstanceTransforms, true, true, true);
    }
}

void ACPE67Encounter::UpdateFlood(float DeltaSeconds, const APawn& Pawn)
{
    const FVector Position = Pawn.GetActorLocation();
    if (Position.X >= ExitLocation.X && FMath::Abs(Position.Y - ExitLocation.Y) < ExitHalfWidth)
    {
        Phase = EPhase::Escaped;
        RainAudio->FadeOut(0.75f, 0.f);
        Rain->ClearInstances();
        Fragments->ClearInstances();
        Glow->SetIntensity(0.f);
        return;
    }

    FloodElapsed = FMath::Min(FloodSeconds, FloodElapsed + DeltaSeconds);
    const float Alpha = FloodElapsed / FloodSeconds;
    const FVector Surface = WaterStart + FVector(0, 0, WaterRise * Alpha);
    Water->SetActorLocation(Surface, false, nullptr, ETeleportType::TeleportPhysics);
    UpdateRain(Position);

    if (FloodElapsed < 1.6f)
    {
        for (int32 Index = 0; Index < FragmentVelocities.Num(); ++Index)
        {
            const FVector Point = BurstOrigin + FragmentVelocities[Index] * FloodElapsed -
                FVector(0, 0, 480.f * FMath::Square(FloodElapsed));
            const FRotator Spin(420.f * FloodElapsed, 38.f * Index, 320.f * FloodElapsed);
            Fragments->UpdateInstanceTransform(Index, FTransform(Spin, Point, FVector(0.38f)),
                true, Index == FragmentVelocities.Num() - 1, true);
        }
        Glow->SetIntensity(FMath::Max(0.f, 1.f - FloodElapsed * 3.f) * 190000.f);
    }
    else if (Fragments->GetInstanceCount() > 0)
    {
        Fragments->ClearInstances();
        Glow->SetIntensity(0.f);
    }

    if (FloodElapsed >= FloodSeconds)
    {
        FVector Center;
        FVector Extent;
        Pawn.GetActorBounds(true, Center, Extent);
        Water->SetActorLocation(FVector(Surface.X, Surface.Y, FMath::Max(Surface.Z, Center.Z + Extent.Z + 45.f)));
        if (APlayerController* Controller = UGameplayStatics::GetPlayerController(this, 0))
        {
            BeginDeath(*Controller, EPhase::Drowned);
        }
    }
}

bool ACPE67Encounter::HasFallenIntoWater(const APawn& Pawn) const
{
    FVector Center;
    FVector Extent;
    Pawn.GetActorBounds(true, Center, Extent);
    const double Feet = Center.Z - Extent.Z;
    const double Surface = Water->GetActorLocation().Z + WaterSurfaceOffset;
    return Feet < DeckHeight - 60. && Feet <= Surface &&
        FVector::DistSquared2D(Center, WaterCenter) <= FMath::Square(WaterRadius);
}

void ACPE67Encounter::BeginDeath(APlayerController& Controller, EPhase DeathPhase)
{
    const bool bAlreadyLocked = Phase == EPhase::Threat;
    RestoreGameplayInput();
    if (!bAlreadyLocked)
    {
        Controller.SetIgnoreMoveInput(true);
        Controller.SetIgnoreLookInput(true);
    }
    Phase = DeathPhase;
    DeathElapsed = 0.f;
    BeginLine({EVoice::Dark, TEXT(""), 0.f, 0.f});
    const bool bKilled = Phase == EPhase::Killed;
    if (bKilled && MonsterVoice)
    {
        Growl->Stop();
        const float Start = FMath::FRandRange(0.f, FMath::Max(0.f, MonsterVoice->GetDuration() - 2.25f));
        Growl->FadeIn(0.02f, 1.45f, Start);
        GetWorldTimerManager().SetTimer(GrowlTimer, FTimerDelegate::CreateWeakLambda(this, [this]() {
            Growl->FadeOut(0.22f, 0.f);
        }), 1.65f, false);
    }
    if (RainAudio->IsPlaying())
    {
        RainAudio->FadeOut(0.9f, 0.f);
    }
    if (!bKilled && Controller.PlayerCameraManager)
    {
        Controller.PlayerCameraManager->StartCameraFade(0.f, 1.f, 0.85f, FLinearColor::Black, false, true);
    }
    GetWorldTimerManager().SetTimer(RestartTimer, FTimerDelegate::CreateWeakLambda(this, [this]() {
        UGameplayStatics::OpenLevel(this, FName(*UGameplayStatics::GetCurrentLevelName(this)));
    }), bKilled ? 2.3f : 1.3f, false);
}




