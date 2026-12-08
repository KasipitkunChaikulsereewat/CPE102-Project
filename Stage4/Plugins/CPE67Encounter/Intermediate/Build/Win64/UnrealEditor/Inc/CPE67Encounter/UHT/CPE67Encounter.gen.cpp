// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CPE67Encounter/CPE67Encounter.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeCPE67Encounter() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UAudioComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UBoxComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UCanvas(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UCanvasRenderTarget2D(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UInstancedStaticMeshComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UPointLightComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USoundBase(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_CPE67Encounter(ETypeConstructPhase);
CPE67ENCOUNTER_API UClass* Z_Construct_UClass_ACPE67Encounter(ETypeConstructPhase);
CPE67ENCOUNTER_API UClass* Z_Construct_UClass_ACPE67Encounter(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class ACPE67Encounter Function DrawScreen **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ACPE67Encounter_DrawScreen_Statics
struct UHT_STATICS
{
	struct CPE67Encounter_eventDrawScreen_Parms
	{
		UCanvas* Canvas;
		int32 Width;
		int32 Height;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function DrawScreen constinit property declarations ****************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Canvas;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Width;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Height;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DrawScreen constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DrawScreen Property Definitions ***************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Canvas = { "Canvas", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(CPE67Encounter_eventDrawScreen_Parms, Canvas), Z_Construct_UClass_UCanvas, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Width = { "Width", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(CPE67Encounter_eventDrawScreen_Parms, Width), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Height = { "Height", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(CPE67Encounter_eventDrawScreen_Parms, Height), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Canvas,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Width,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Height,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function DrawScreen Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ACPE67Encounter, nullptr, "DrawScreen", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::CPE67Encounter_eventDrawScreen_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::CPE67Encounter_eventDrawScreen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ACPE67Encounter_DrawScreen(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ACPE67Encounter::execDrawScreen)
{
	P_GET_OBJECT(UCanvas,Z_Param_Canvas);
	P_GET_PROPERTY(FIntProperty,Z_Param_Width);
	P_GET_PROPERTY(FIntProperty,Z_Param_Height);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DrawScreen(Z_Param_Canvas,Z_Param_Width,Z_Param_Height);
	P_NATIVE_END;
}
// ********** End Class ACPE67Encounter Function DrawScreen ****************************************

// ********** Begin Class ACPE67Encounter **********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ACPE67Encounter_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "CPE67Encounter.h" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Monitor_MetaData[] = {
		{ "Category", "Encounter" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Demon_MetaData[] = {
		{ "Category", "Encounter" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Casing_MetaData[] = {
		{ "Category", "Encounter" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Water_MetaData[] = {
		{ "Category", "Encounter" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Exit_MetaData[] = {
		{ "Category", "Encounter" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MonsterVoice_MetaData[] = {
		{ "Category", "Encounter" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ScreenMaterial_MetaData[] = {
		{ "Category", "Encounter" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RainMaterial_MetaData[] = {
		{ "Category", "Encounter" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Display_MetaData[] = {
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Growl_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WaterBurstAudio_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RainAudio_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Glow_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExitGate_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Rain_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Fragments_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "CPE67Encounter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ACPE67Encounter constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Monitor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Demon;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Casing;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Water;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Exit;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MonsterVoice;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ScreenMaterial;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RainMaterial;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Display;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Growl;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WaterBurstAudio;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RainAudio;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Glow;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ExitGate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Rain;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Fragments;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ACPE67Encounter constinit property declarations ****************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("DrawScreen"), .Pointer = &ACPE67Encounter::execDrawScreen },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ACPE67Encounter_DrawScreen, "DrawScreen" }, // 31a4a86978da181eecae4835d059491317e3de87
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACPE67Encounter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ACPE67Encounter Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Monitor = { "Monitor", nullptr, (EPropertyFlags)0x0114000000000801, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, Monitor), Z_Construct_UClass_AActor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Monitor_MetaData), NewProp_Monitor_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Demon = { "Demon", nullptr, (EPropertyFlags)0x0114000000000801, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, Demon), Z_Construct_UClass_AActor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Demon_MetaData), NewProp_Demon_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Casing = { "Casing", nullptr, (EPropertyFlags)0x0114000000000801, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, Casing), Z_Construct_UClass_AActor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Casing_MetaData), NewProp_Casing_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Water = { "Water", nullptr, (EPropertyFlags)0x0114000000000801, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, Water), Z_Construct_UClass_AActor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Water_MetaData), NewProp_Water_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Exit = { "Exit", nullptr, (EPropertyFlags)0x0114000000000801, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, Exit), Z_Construct_UClass_AActor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Exit_MetaData), NewProp_Exit_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MonsterVoice = { "MonsterVoice", nullptr, (EPropertyFlags)0x0114000000000801, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, MonsterVoice), Z_Construct_UClass_USoundBase, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MonsterVoice_MetaData), NewProp_MonsterVoice_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ScreenMaterial = { "ScreenMaterial", nullptr, (EPropertyFlags)0x0114000000000801, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, ScreenMaterial), Z_Construct_UClass_UMaterialInterface, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ScreenMaterial_MetaData), NewProp_ScreenMaterial_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RainMaterial = { "RainMaterial", nullptr, (EPropertyFlags)0x0114000000000801, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, RainMaterial), Z_Construct_UClass_UMaterialInterface, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RainMaterial_MetaData), NewProp_RainMaterial_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Display = { "Display", nullptr, (EPropertyFlags)0x0144000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, Display), Z_Construct_UClass_UCanvasRenderTarget2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Display_MetaData), NewProp_Display_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Growl = { "Growl", nullptr, (EPropertyFlags)0x0144000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, Growl), Z_Construct_UClass_UAudioComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Growl_MetaData), NewProp_Growl_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WaterBurstAudio = { "WaterBurstAudio", nullptr, (EPropertyFlags)0x0144000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, WaterBurstAudio), Z_Construct_UClass_UAudioComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WaterBurstAudio_MetaData), NewProp_WaterBurstAudio_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RainAudio = { "RainAudio", nullptr, (EPropertyFlags)0x0144000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, RainAudio), Z_Construct_UClass_UAudioComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RainAudio_MetaData), NewProp_RainAudio_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Glow = { "Glow", nullptr, (EPropertyFlags)0x0144000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, Glow), Z_Construct_UClass_UPointLightComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Glow_MetaData), NewProp_Glow_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ExitGate = { "ExitGate", nullptr, (EPropertyFlags)0x0144000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, ExitGate), Z_Construct_UClass_UBoxComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExitGate_MetaData), NewProp_ExitGate_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Rain = { "Rain", nullptr, (EPropertyFlags)0x0144000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, Rain), Z_Construct_UClass_UInstancedStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Rain_MetaData), NewProp_Rain_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Fragments = { "Fragments", nullptr, (EPropertyFlags)0x0144000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ACPE67Encounter, Fragments), Z_Construct_UClass_UInstancedStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Fragments_MetaData), NewProp_Fragments_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Monitor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Demon,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Casing,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Water,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Exit,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MonsterVoice,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ScreenMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RainMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Display,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Growl,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WaterBurstAudio,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RainAudio,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Glow,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ExitGate,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Rain,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Fragments,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ACPE67Encounter Property Definitions ***************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_CPE67Encounter,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ACPE67Encounter,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x008000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ACPE67Encounter_StaticRegisterNativesACPE67Encounter()
{
	UClass* Class = ACPE67Encounter::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ACPE67Encounter;
UClass* Z_Construct_UClass_ACPE67Encounter(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ACPE67Encounter;
		if (!Z_Registration_Info_UClass_ACPE67Encounter.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("CPE67Encounter"),
				Z_Registration_Info_UClass_ACPE67Encounter.InnerSingleton,
				ACPE67Encounter_StaticRegisterNativesACPE67Encounter,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_ACPE67Encounter.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ACPE67Encounter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACPE67Encounter.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ACPE67Encounter.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ACPE67Encounter);
ACPE67Encounter::~ACPE67Encounter() {}
// ********** End Class ACPE67Encounter ************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Unreal_Projects_Stage4_Plugins_CPE67Encounter_Source_CPE67Encounter_CPE67Encounter_h__Script_CPE67Encounter_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACPE67Encounter, TEXT("ACPE67Encounter"), &Z_Registration_Info_UClass_ACPE67Encounter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACPE67Encounter), 1505098899U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_Stage4_Plugins_CPE67Encounter_Source_CPE67Encounter_CPE67Encounter_h__Script_CPE67Encounter_d9ece9b194c34837339a0975338d8d87756c2ff0{
	TEXT("/Script/CPE67Encounter"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
