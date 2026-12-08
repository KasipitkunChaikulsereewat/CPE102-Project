#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CPE67Encounter.generated.h"

class SWidget;
class APlayerController;
class UAudioComponent;
class UBoxComponent;
class UCanvas;
class UCanvasRenderTarget2D;
class UInstancedStaticMeshComponent;
class UMaterialInterface;
class UPointLightComponent;
class USoundBase;

UCLASS()
class ACPE67Encounter : public AActor
{
    GENERATED_BODY()

public:
    ACPE67Encounter();
    virtual void Tick(float DeltaSeconds) override;

    UPROPERTY(EditInstanceOnly, Category="Encounter") TObjectPtr<AActor> Monitor;
    UPROPERTY(EditInstanceOnly, Category="Encounter") TObjectPtr<AActor> Demon;
    UPROPERTY(EditInstanceOnly, Category="Encounter") TObjectPtr<AActor> Casing;
    UPROPERTY(EditInstanceOnly, Category="Encounter") TObjectPtr<AActor> Water;
    UPROPERTY(EditInstanceOnly, Category="Encounter") TObjectPtr<AActor> Exit;
    UPROPERTY(EditInstanceOnly, Category="Encounter") TObjectPtr<USoundBase> MonsterVoice;
    UPROPERTY(EditInstanceOnly, Category="Encounter") TObjectPtr<UMaterialInterface> ScreenMaterial;
    UPROPERTY(EditInstanceOnly, Category="Encounter") TObjectPtr<UMaterialInterface> RainMaterial;

protected:
    virtual void BeginPlay() override;
    virtual void EndPlay(EEndPlayReason::Type Reason) override;

private:
    enum class EPhase { Idle, Intro, Puzzle, Reveal, Threat, Flood, Escaped, Drowned, Killed };
    enum class EVoice { Dark, Demon, Helper };
    struct FLine
    {
        EVoice Voice;
        const TCHAR* Text;
        float Interval;
        float Hold;
    };

    void BeginLine(const FLine& Line);
    bool AdvanceDialogue(float DeltaSeconds, TConstArrayView<FLine> Script);
    void PaintScreen();
    UFUNCTION() void DrawScreen(UCanvas* Canvas, int32 Width, int32 Height);
    void PlayGrowl();
    void OpenPuzzle(APlayerController& Controller);
    void RestoreGameplayInput();
    void ConfirmAnswer();
    TSharedRef<SWidget> BuildPuzzle();
    void StartFlood();
    void UpdateFlood(float DeltaSeconds, const APawn& Pawn);
    bool HasFallenIntoWater(const APawn& Pawn) const;
    void BeginDeath(APlayerController& Controller, EPhase DeathPhase);
    void InitializeRain(const FVector& Origin);
    void UpdateRain(const FVector& Origin);
    FText GetOverlayText() const;

    UPROPERTY() TObjectPtr<UCanvasRenderTarget2D> Display;
    UPROPERTY() TObjectPtr<UAudioComponent> Growl;
    UPROPERTY() TObjectPtr<UAudioComponent> WaterBurstAudio;
    UPROPERTY() TObjectPtr<UAudioComponent> RainAudio;
    UPROPERTY() TObjectPtr<UPointLightComponent> Glow;
    UPROPERTY() TObjectPtr<UBoxComponent> ExitGate;
    UPROPERTY() TObjectPtr<UInstancedStaticMeshComponent> Rain;
    UPROPERTY() TObjectPtr<UInstancedStaticMeshComponent> Fragments;
    TSharedPtr<SWidget> Overlay;
    TWeakObjectPtr<APlayerController> PuzzleController;
    FTimerHandle GrowlTimer;
    FTimerHandle RestartTimer;
    TArray<FVector> Drops;
    TArray<FVector> FragmentVelocities;
    TArray<FTransform> InstanceTransforms;
    FVector WaterStart;
    FVector WaterCenter;
    FVector BurstOrigin;
    FVector ExitLocation;
    float ExitHalfWidth = 0.f;
    float DeckHeight = 0.f;
    float WaterSurfaceOffset = 0.f;
    float WaterRadius = 0.f;
    EPhase Phase = EPhase::Idle;
    EVoice Voice = EVoice::Dark;
    FString LineText;
    float NextGlyph = 0;
    float FloodElapsed = 0;
    float WaterRise = 0;
    float DeathElapsed = 0.f;
    int32 LineIndex = 0;
    int32 VisibleGlyphs = 0;
    int32 Selection = INDEX_NONE;
    bool bNearLockedExit = false;
    bool bPreviousCursor = false;
    bool bRevealStarted = false;
};
