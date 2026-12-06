// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "StreamlineLibraryDLSSG.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeStreamlineLibraryDLSSG() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
STREAMLINEBLUEPRINT_API UEnum* Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_StreamlineDLSSGBlueprint(ETypeConstructPhase);
STREAMLINEDLSSGBLUEPRINT_API UEnum* Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode(ETypeConstructPhase);
STREAMLINEDLSSGBLUEPRINT_API UClass* Z_Construct_UClass_UStreamlineLibraryDLSSG(ETypeConstructPhase);
STREAMLINEDLSSGBLUEPRINT_API UClass* Z_Construct_UClass_UStreamlineLibraryDLSSG(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum EStreamlineDLSSGMode ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode_Statics
template<> STREAMLINEDLSSGBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineDLSSGMode>()
{
	return Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Auto.DisplayName", "Auto" },
		{ "Auto.Name", "EStreamlineDLSSGMode::Auto" },
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
		{ "Off.DisplayName", "Off" },
		{ "Off.Name", "EStreamlineDLSSGMode::Off" },
		{ "On2X.DisplayName", "2X" },
		{ "On2X.Name", "EStreamlineDLSSGMode::On2X" },
		{ "On3X.DisplayName", "3X" },
		{ "On3X.Name", "EStreamlineDLSSGMode::On3X" },
		{ "On4X.DisplayName", "4X" },
		{ "On4X.Name", "EStreamlineDLSSGMode::On4X" },
		{ "On5X.DisplayName", "5X" },
		{ "On5X.Name", "EStreamlineDLSSGMode::On5X" },
		{ "On6X.DisplayName", "6X" },
		{ "On6X.Name", "EStreamlineDLSSGMode::On6X" },
		{ "OnDynamic.DisplayName", "Dynamic" },
		{ "OnDynamic.Name", "EStreamlineDLSSGMode::OnDynamic" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EStreamlineDLSSGMode::Off", (int64)EStreamlineDLSSGMode::Off },
		{ "EStreamlineDLSSGMode::Auto", (int64)EStreamlineDLSSGMode::Auto },
		{ "EStreamlineDLSSGMode::OnDynamic", (int64)EStreamlineDLSSGMode::OnDynamic },
		{ "EStreamlineDLSSGMode::On2X", (int64)EStreamlineDLSSGMode::On2X },
		{ "EStreamlineDLSSGMode::On3X", (int64)EStreamlineDLSSGMode::On3X },
		{ "EStreamlineDLSSGMode::On4X", (int64)EStreamlineDLSSGMode::On4X },
		{ "EStreamlineDLSSGMode::On5X", (int64)EStreamlineDLSSGMode::On5X },
		{ "EStreamlineDLSSGMode::On6X", (int64)EStreamlineDLSSGMode::On6X },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineDLSSGBlueprint,
	nullptr,
	"EStreamlineDLSSGMode",
	"EStreamlineDLSSGMode",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_EStreamlineDLSSGMode;
UEnum* Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_EStreamlineDLSSGMode.OuterSingleton)
		{
			ZRIE_EStreamlineDLSSGMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode, (UObject*)Z_Construct_UPackage__Script_StreamlineDLSSGBlueprint(ETypeConstructPhase::Outer), TEXT("EStreamlineDLSSGMode"));
		}
		return ZRIE_EStreamlineDLSSGMode.OuterSingleton;
	}
	if (!ZRIE_EStreamlineDLSSGMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_EStreamlineDLSSGMode.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_EStreamlineDLSSGMode.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum EStreamlineDLSSGMode ********************************************************

// ********** Begin Class UStreamlineLibraryDLSSG Function GetDefaultDLSSGMode *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDefaultDLSSGMode_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDLSSG_eventGetDefaultDLSSGMode_Parms
	{
		EStreamlineDLSSGMode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DLSS-FG" },
		{ "Comment", "/* Find a reasonable default DLSS-FG mode based on current hardware */" },
		{ "DisplayName", "Get Default DLSS-FG Mode" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
		{ "ToolTip", "Find a reasonable default DLSS-FG mode based on current hardware" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDefaultDLSSGMode constinit property declarations *******************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDefaultDLSSGMode constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDefaultDLSSGMode Property Definitions ******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDLSSG_eventGetDefaultDLSSGMode_Parms, ReturnValue), Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode, METADATA_PARAMS(0, nullptr) }; // fa9743257a2a5397e9aafd1ddd3551685566c802
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDefaultDLSSGMode Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDLSSG, nullptr, "GetDefaultDLSSGMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDLSSG_eventGetDefaultDLSSGMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDLSSG_eventGetDefaultDLSSGMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDefaultDLSSGMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDLSSG::execGetDefaultDLSSGMode)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStreamlineDLSSGMode*)Z_Param__Result=UStreamlineLibraryDLSSG::GetDefaultDLSSGMode();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDLSSG Function GetDefaultDLSSGMode ***********************

// ********** Begin Class UStreamlineLibraryDLSSG Function GetDLSSGFrameTiming *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDLSSGFrameTiming_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDLSSG_eventGetDLSSGFrameTiming_Parms
	{
		float FrameRateInHertz;
		int32 FramesPresented;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DLSS-FG" },
		{ "Comment", "/* Returns the actual framerate and number of frames presented, whether DLSS-FG is active or not */" },
		{ "DisplayName", "Get DLSS-FG  frame rate and presented frames" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
		{ "ToolTip", "Returns the actual framerate and number of frames presented, whether DLSS-FG is active or not" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDLSSGFrameTiming constinit property declarations *******************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FrameRateInHertz;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FramesPresented;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDLSSGFrameTiming constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDLSSGFrameTiming Property Definitions ******************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FrameRateInHertz = { "FrameRateInHertz", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDLSSG_eventGetDLSSGFrameTiming_Parms, FrameRateInHertz), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_FramesPresented = { "FramesPresented", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDLSSG_eventGetDLSSGFrameTiming_Parms, FramesPresented), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrameRateInHertz,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FramesPresented,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDLSSGFrameTiming Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDLSSG, nullptr, "GetDLSSGFrameTiming", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDLSSG_eventGetDLSSGFrameTiming_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDLSSG_eventGetDLSSGFrameTiming_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDLSSGFrameTiming(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDLSSG::execGetDLSSGFrameTiming)
{
	P_GET_PROPERTY_REF(FFloatProperty,Z_Param_Out_FrameRateInHertz);
	P_GET_PROPERTY_REF(FIntProperty,Z_Param_Out_FramesPresented);
	P_FINISH;
	P_NATIVE_BEGIN;
	UStreamlineLibraryDLSSG::GetDLSSGFrameTiming(Z_Param_Out_FrameRateInHertz,Z_Param_Out_FramesPresented);
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDLSSG Function GetDLSSGFrameTiming ***********************

// ********** Begin Class UStreamlineLibraryDLSSG Function GetDLSSGIsVsyncSupportAvailable *********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDLSSGIsVsyncSupportAvailable_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDLSSG_eventGetDLSSGIsVsyncSupportAvailable_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DLSS-FG" },
		{ "Comment", "/* Returns is vsync support available*/" },
		{ "DisplayName", "Get DLSS-FG is vsync available" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
		{ "ToolTip", "Returns is vsync support available" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDLSSGIsVsyncSupportAvailable constinit property declarations *******
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((StreamlineLibraryDLSSG_eventGetDLSSGIsVsyncSupportAvailable_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDLSSGIsVsyncSupportAvailable constinit property declarations *********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDLSSGIsVsyncSupportAvailable Property Definitions ******************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibraryDLSSG_eventGetDLSSGIsVsyncSupportAvailable_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDLSSGIsVsyncSupportAvailable Property Definitions ********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDLSSG, nullptr, "GetDLSSGIsVsyncSupportAvailable", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDLSSG_eventGetDLSSGIsVsyncSupportAvailable_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDLSSG_eventGetDLSSGIsVsyncSupportAvailable_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDLSSGIsVsyncSupportAvailable(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDLSSG::execGetDLSSGIsVsyncSupportAvailable)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UStreamlineLibraryDLSSG::GetDLSSGIsVsyncSupportAvailable();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDLSSG Function GetDLSSGIsVsyncSupportAvailable ***********

// ********** Begin Class UStreamlineLibraryDLSSG Function GetDLSSGMode ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDLSSGMode_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDLSSG_eventGetDLSSGMode_Parms
	{
		EStreamlineDLSSGMode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DLSS-FG" },
		{ "Comment", "/* Reads the console variables to infer the current DLSS-FG mode*/" },
		{ "DisplayName", "Get DLSS-FG Mode" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
		{ "ToolTip", "Reads the console variables to infer the current DLSS-FG mode" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDLSSGMode constinit property declarations **************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDLSSGMode constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDLSSGMode Property Definitions *************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDLSSG_eventGetDLSSGMode_Parms, ReturnValue), Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode, METADATA_PARAMS(0, nullptr) }; // fa9743257a2a5397e9aafd1ddd3551685566c802
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDLSSGMode Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDLSSG, nullptr, "GetDLSSGMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDLSSG_eventGetDLSSGMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDLSSG_eventGetDLSSGMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDLSSGMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDLSSG::execGetDLSSGMode)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStreamlineDLSSGMode*)Z_Param__Result=UStreamlineLibraryDLSSG::GetDLSSGMode();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDLSSG Function GetDLSSGMode ******************************

// ********** Begin Class UStreamlineLibraryDLSSG Function GetSupportedDLSSGModes ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetSupportedDLSSGModes_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDLSSG_eventGetSupportedDLSSGModes_Parms
	{
		TArray<EStreamlineDLSSGMode> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DLSS-FG" },
		{ "Comment", "/** Retrieves all supported DLSS-FG modes. Can be used to populate UI */" },
		{ "DisplayName", "Get Supported DLSS-FG Modes" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
		{ "ToolTip", "Retrieves all supported DLSS-FG modes. Can be used to populate UI" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSupportedDLSSGModes constinit property declarations ****************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSupportedDLSSGModes constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSupportedDLSSGModes Property Definitions ***************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, 0, Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode, METADATA_PARAMS(0, nullptr) }; // fa9743257a2a5397e9aafd1ddd3551685566c802
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDLSSG_eventGetSupportedDLSSGModes_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // fa9743257a2a5397e9aafd1ddd3551685566c802
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetSupportedDLSSGModes Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDLSSG, nullptr, "GetSupportedDLSSGModes", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDLSSG_eventGetSupportedDLSSGModes_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDLSSG_eventGetSupportedDLSSGModes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetSupportedDLSSGModes(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDLSSG::execGetSupportedDLSSGModes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<EStreamlineDLSSGMode>*)Z_Param__Result=UStreamlineLibraryDLSSG::GetSupportedDLSSGModes();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDLSSG Function GetSupportedDLSSGModes ********************

// ********** Begin Class UStreamlineLibraryDLSSG Function IsDLSSGModeSupported ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDLSSG_IsDLSSGModeSupported_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDLSSG_eventIsDLSSGModeSupported_Parms
	{
		EStreamlineDLSSGMode DLSSGMode;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DLSS-FG" },
		{ "Comment", "/** Checks whether a DLSS-FG mode is supported */" },
		{ "DisplayName", "Is DLSS-FG Mode Supported" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
		{ "ToolTip", "Checks whether a DLSS-FG mode is supported" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsDLSSGModeSupported constinit property declarations ******************
	static const UECodeGen_Private::FBytePropertyParams NewProp_DLSSGMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DLSSGMode;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((StreamlineLibraryDLSSG_eventIsDLSSGModeSupported_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsDLSSGModeSupported constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsDLSSGModeSupported Property Definitions *****************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_DLSSGMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_DLSSGMode = { "DLSSGMode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDLSSG_eventIsDLSSGModeSupported_Parms, DLSSGMode), Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode, METADATA_PARAMS(0, nullptr) }; // fa9743257a2a5397e9aafd1ddd3551685566c802
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibraryDLSSG_eventIsDLSSGModeSupported_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DLSSGMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DLSSGMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsDLSSGModeSupported Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDLSSG, nullptr, "IsDLSSGModeSupported", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDLSSG_eventIsDLSSGModeSupported_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDLSSG_eventIsDLSSGModeSupported_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDLSSG_IsDLSSGModeSupported(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDLSSG::execIsDLSSGModeSupported)
{
	P_GET_ENUM(EStreamlineDLSSGMode,Z_Param_DLSSGMode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UStreamlineLibraryDLSSG::IsDLSSGModeSupported(EStreamlineDLSSGMode(Z_Param_DLSSGMode));
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDLSSG Function IsDLSSGModeSupported **********************

// ********** Begin Class UStreamlineLibraryDLSSG Function IsDLSSGSupported ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDLSSG_IsDLSSGSupported_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDLSSG_eventIsDLSSGSupported_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DLSS-FG" },
		{ "Comment", "/** Checks whether DLSS-FG is supported by the current GPU. Further details can be retrieved via QueryDLSSGSupport*/" },
		{ "DisplayName", "Is NVIDIA DLSS-FG Supported" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
		{ "ToolTip", "Checks whether DLSS-FG is supported by the current GPU. Further details can be retrieved via QueryDLSSGSupport" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsDLSSGSupported constinit property declarations **********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((StreamlineLibraryDLSSG_eventIsDLSSGSupported_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsDLSSGSupported constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsDLSSGSupported Property Definitions *********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibraryDLSSG_eventIsDLSSGSupported_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsDLSSGSupported Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDLSSG, nullptr, "IsDLSSGSupported", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDLSSG_eventIsDLSSGSupported_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDLSSG_eventIsDLSSGSupported_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDLSSG_IsDLSSGSupported(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDLSSG::execIsDLSSGSupported)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UStreamlineLibraryDLSSG::IsDLSSGSupported();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDLSSG Function IsDLSSGSupported **************************

// ********** Begin Class UStreamlineLibraryDLSSG Function QueryDLSSGSupport ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDLSSG_QueryDLSSGSupport_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDLSSG_eventQueryDLSSGSupport_Parms
	{
		EStreamlineFeatureSupport ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DLSS-FG" },
		{ "Comment", "/** Checks whether DLSS-FG is supported by the current GPU\x09*/" },
		{ "DisplayName", "Query NVIDIA DLSS-FG Support" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
		{ "ToolTip", "Checks whether DLSS-FG is supported by the current GPU" },
	};
#endif // WITH_METADATA

// ********** Begin Function QueryDLSSGSupport constinit property declarations *********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function QueryDLSSGSupport constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function QueryDLSSGSupport Property Definitions ********************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDLSSG_eventQueryDLSSGSupport_Parms, ReturnValue), Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport, METADATA_PARAMS(0, nullptr) }; // 0284b9df5092d5a24c2eb60a89d294efb0170172
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function QueryDLSSGSupport Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDLSSG, nullptr, "QueryDLSSGSupport", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDLSSG_eventQueryDLSSGSupport_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDLSSG_eventQueryDLSSGSupport_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDLSSG_QueryDLSSGSupport(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDLSSG::execQueryDLSSGSupport)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStreamlineFeatureSupport*)Z_Param__Result=UStreamlineLibraryDLSSG::QueryDLSSGSupport();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDLSSG Function QueryDLSSGSupport *************************

// ********** Begin Class UStreamlineLibraryDLSSG Function SetDLSSGMode ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDLSSG_SetDLSSGMode_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDLSSG_eventSetDLSSGMode_Parms
	{
		EStreamlineDLSSGMode DLSSGMode;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DLSS-FG" },
		{ "Comment", "/**\n\x09 * Sets the console variables to enable/disable DLSS-FG as well as how many frames are generated. The latter depends on the hardware\n\x09 * Off = DLSS-FG disabled\n\x09 * Auto = DLSS-FG may be temporarily disabled if it could hurt frame rate\n\x09 * On2x = DLSS-FG always enabled, generate 1 frame for each rendered frame\n\x09 * On3x = DLSS-FG always enabled, generate 2 frames for each rendered frame\n\x09 * On4x = DLSS-FG always enabled, generate 3 frames for each rendered frame\n\x09 */" },
		{ "DisplayName", "Set DLSS-FG Mode" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
		{ "ToolTip", "Sets the console variables to enable/disable DLSS-FG as well as how many frames are generated. The latter depends on the hardware\nOff = DLSS-FG disabled\nAuto = DLSS-FG may be temporarily disabled if it could hurt frame rate\nOn2x = DLSS-FG always enabled, generate 1 frame for each rendered frame\nOn3x = DLSS-FG always enabled, generate 2 frames for each rendered frame\nOn4x = DLSS-FG always enabled, generate 3 frames for each rendered frame" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetDLSSGMode constinit property declarations **************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_DLSSGMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DLSSGMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetDLSSGMode constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetDLSSGMode Property Definitions *************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_DLSSGMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_DLSSGMode = { "DLSSGMode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDLSSG_eventSetDLSSGMode_Parms, DLSSGMode), Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode, METADATA_PARAMS(0, nullptr) }; // fa9743257a2a5397e9aafd1ddd3551685566c802
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DLSSGMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DLSSGMode,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetDLSSGMode Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDLSSG, nullptr, "SetDLSSGMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDLSSG_eventSetDLSSGMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDLSSG_eventSetDLSSGMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDLSSG_SetDLSSGMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDLSSG::execSetDLSSGMode)
{
	P_GET_ENUM(EStreamlineDLSSGMode,Z_Param_DLSSGMode);
	P_FINISH;
	P_NATIVE_BEGIN;
	UStreamlineLibraryDLSSG::SetDLSSGMode(EStreamlineDLSSGMode(Z_Param_DLSSGMode));
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDLSSG Function SetDLSSGMode ******************************

// ********** Begin Class UStreamlineLibraryDLSSG **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UStreamlineLibraryDLSSG_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "StreamlineLibraryDLSSG.h" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDLSSG.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UStreamlineLibraryDLSSG constinit property declarations ******************
// ********** End Class UStreamlineLibraryDLSSG constinit property declarations ********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetDefaultDLSSGMode"), .Pointer = &UStreamlineLibraryDLSSG::execGetDefaultDLSSGMode },
		{ .NameUTF8 = UTF8TEXT("GetDLSSGFrameTiming"), .Pointer = &UStreamlineLibraryDLSSG::execGetDLSSGFrameTiming },
		{ .NameUTF8 = UTF8TEXT("GetDLSSGIsVsyncSupportAvailable"), .Pointer = &UStreamlineLibraryDLSSG::execGetDLSSGIsVsyncSupportAvailable },
		{ .NameUTF8 = UTF8TEXT("GetDLSSGMode"), .Pointer = &UStreamlineLibraryDLSSG::execGetDLSSGMode },
		{ .NameUTF8 = UTF8TEXT("GetSupportedDLSSGModes"), .Pointer = &UStreamlineLibraryDLSSG::execGetSupportedDLSSGModes },
		{ .NameUTF8 = UTF8TEXT("IsDLSSGModeSupported"), .Pointer = &UStreamlineLibraryDLSSG::execIsDLSSGModeSupported },
		{ .NameUTF8 = UTF8TEXT("IsDLSSGSupported"), .Pointer = &UStreamlineLibraryDLSSG::execIsDLSSGSupported },
		{ .NameUTF8 = UTF8TEXT("QueryDLSSGSupport"), .Pointer = &UStreamlineLibraryDLSSG::execQueryDLSSGSupport },
		{ .NameUTF8 = UTF8TEXT("SetDLSSGMode"), .Pointer = &UStreamlineLibraryDLSSG::execSetDLSSGMode },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDefaultDLSSGMode, "GetDefaultDLSSGMode" }, // bf75d443ed5aebb0c0040a44ec4327b5917000a6
		{ &Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDLSSGFrameTiming, "GetDLSSGFrameTiming" }, // 7ba44825fe42eddf9b9ac46b3577414919eab651
		{ &Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDLSSGIsVsyncSupportAvailable, "GetDLSSGIsVsyncSupportAvailable" }, // 454e8c107e16282c3d3c7cd9532c6be225380f36
		{ &Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetDLSSGMode, "GetDLSSGMode" }, // 73fcd97a4ebe2910ebaf3186540fd6b7df9b810d
		{ &Z_Construct_UFunction_UStreamlineLibraryDLSSG_GetSupportedDLSSGModes, "GetSupportedDLSSGModes" }, // 2c108c77407a58d5e1bc945fc2c9267213b4d087
		{ &Z_Construct_UFunction_UStreamlineLibraryDLSSG_IsDLSSGModeSupported, "IsDLSSGModeSupported" }, // 69426b25e06d7b1c4dd275f518d34fb587a01dd5
		{ &Z_Construct_UFunction_UStreamlineLibraryDLSSG_IsDLSSGSupported, "IsDLSSGSupported" }, // 30243c71802690faa470a01ca8ba3513fb1fce80
		{ &Z_Construct_UFunction_UStreamlineLibraryDLSSG_QueryDLSSGSupport, "QueryDLSSGSupport" }, // e85a473c5fad966e17ed1cc7dbb1534a33129020
		{ &Z_Construct_UFunction_UStreamlineLibraryDLSSG_SetDLSSGMode, "SetDLSSGMode" }, // b54a99f702555acf22840a31fde691455c196926
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UStreamlineLibraryDLSSG>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineDLSSGBlueprint,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UStreamlineLibraryDLSSG,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UStreamlineLibraryDLSSG_StaticRegisterNativesUStreamlineLibraryDLSSG()
{
	UClass* Class = UStreamlineLibraryDLSSG::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UStreamlineLibraryDLSSG;
UClass* Z_Construct_UClass_UStreamlineLibraryDLSSG(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UStreamlineLibraryDLSSG;
		if (!Z_Registration_Info_UClass_UStreamlineLibraryDLSSG.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("StreamlineLibraryDLSSG"),
				Z_Registration_Info_UClass_UStreamlineLibraryDLSSG.InnerSingleton,
				UStreamlineLibraryDLSSG_StaticRegisterNativesUStreamlineLibraryDLSSG,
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
		return Z_Registration_Info_UClass_UStreamlineLibraryDLSSG.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UStreamlineLibraryDLSSG.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UStreamlineLibraryDLSSG.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UStreamlineLibraryDLSSG.OuterSingleton;
}
#undef UHT_STATICS
UStreamlineLibraryDLSSG::UStreamlineLibraryDLSSG(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UStreamlineLibraryDLSSG);
UStreamlineLibraryDLSSG::~UStreamlineLibraryDLSSG() {}
// ********** End Class UStreamlineLibraryDLSSG ****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_HostProject_Plugins_StreamlineDLSSG_Source_StreamlineDLSSGBlueprint_Public_StreamlineLibraryDLSSG_h__Script_StreamlineDLSSGBlueprint_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_StreamlineDLSSGBlueprint_EStreamlineDLSSGMode, TEXT("EStreamlineDLSSGMode"), &ZRIE_EStreamlineDLSSGMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4204217125U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UStreamlineLibraryDLSSG, TEXT("UStreamlineLibraryDLSSG"), &Z_Registration_Info_UClass_UStreamlineLibraryDLSSG, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UStreamlineLibraryDLSSG), 1821482720U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_StreamlineDLSSG_Source_StreamlineDLSSGBlueprint_Public_StreamlineLibraryDLSSG_h__Script_StreamlineDLSSGBlueprint_ea0fd915b64a06051bfcdc6dc98330e0f83011f6{
	TEXT("/Script/StreamlineDLSSGBlueprint"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
