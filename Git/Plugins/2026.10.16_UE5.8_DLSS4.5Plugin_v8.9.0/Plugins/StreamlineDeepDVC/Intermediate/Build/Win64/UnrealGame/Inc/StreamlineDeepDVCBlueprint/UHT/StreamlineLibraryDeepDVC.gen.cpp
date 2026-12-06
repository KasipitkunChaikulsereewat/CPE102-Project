// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "StreamlineLibraryDeepDVC.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeStreamlineLibraryDeepDVC() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
STREAMLINEBLUEPRINT_API UEnum* Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_StreamlineDeepDVCBlueprint(ETypeConstructPhase);
STREAMLINEDEEPDVCBLUEPRINT_API UEnum* Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode(ETypeConstructPhase);
STREAMLINEDEEPDVCBLUEPRINT_API UClass* Z_Construct_UClass_UStreamlineLibraryDeepDVC(ETypeConstructPhase);
STREAMLINEDEEPDVCBLUEPRINT_API UClass* Z_Construct_UClass_UStreamlineLibraryDeepDVC(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum EStreamlineDeepDVCMode ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode_Statics
template<> STREAMLINEDEEPDVCBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineDeepDVCMode>()
{
	return Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "Off.DisplayName", "Off" },
		{ "Off.Name", "EStreamlineDeepDVCMode::Off" },
		{ "On.DisplayName", "On" },
		{ "On.Name", "EStreamlineDeepDVCMode::On" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EStreamlineDeepDVCMode::Off", (int64)EStreamlineDeepDVCMode::Off },
		{ "EStreamlineDeepDVCMode::On", (int64)EStreamlineDeepDVCMode::On },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineDeepDVCBlueprint,
	nullptr,
	"EStreamlineDeepDVCMode",
	"EStreamlineDeepDVCMode",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_EStreamlineDeepDVCMode;
UEnum* Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_EStreamlineDeepDVCMode.OuterSingleton)
		{
			ZRIE_EStreamlineDeepDVCMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode, (UObject*)Z_Construct_UPackage__Script_StreamlineDeepDVCBlueprint(ETypeConstructPhase::Outer), TEXT("EStreamlineDeepDVCMode"));
		}
		return ZRIE_EStreamlineDeepDVCMode.OuterSingleton;
	}
	if (!ZRIE_EStreamlineDeepDVCMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_EStreamlineDeepDVCMode.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_EStreamlineDeepDVCMode.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum EStreamlineDeepDVCMode ******************************************************

// ********** Begin Class UStreamlineLibraryDeepDVC Function GetDeepDVCIntensity *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDeepDVCIntensity_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventGetDeepDVCIntensity_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/* Read the console variables to infer the current DeepDVC intensity (\"r.Streamline.DeepDVC.Intensity) */" },
		{ "DisplayName", "Get DeepDVC Intensity" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Read the console variables to infer the current DeepDVC intensity (\"r.Streamline.DeepDVC.Intensity)" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDeepDVCIntensity constinit property declarations *******************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDeepDVCIntensity constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDeepDVCIntensity Property Definitions ******************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDeepDVC_eventGetDeepDVCIntensity_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDeepDVCIntensity Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "GetDeepDVCIntensity", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventGetDeepDVCIntensity_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventGetDeepDVCIntensity_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDeepDVCIntensity(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execGetDeepDVCIntensity)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UStreamlineLibraryDeepDVC::GetDeepDVCIntensity();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function GetDeepDVCIntensity *********************

// ********** Begin Class UStreamlineLibraryDeepDVC Function GetDeepDVCMode ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDeepDVCMode_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventGetDeepDVCMode_Parms
	{
		EStreamlineDeepDVCMode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/* Reads the console variables to infer the current DeepDVC mode*/" },
		{ "DisplayName", "Get DeepDVC Mode" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Reads the console variables to infer the current DeepDVC mode" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDeepDVCMode constinit property declarations ************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDeepDVCMode constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDeepDVCMode Property Definitions ***********************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDeepDVC_eventGetDeepDVCMode_Parms, ReturnValue), Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode, METADATA_PARAMS(0, nullptr) }; // b88adfd4262df69e84e03169324480b5de9e3bd1
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDeepDVCMode Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "GetDeepDVCMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventGetDeepDVCMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventGetDeepDVCMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDeepDVCMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execGetDeepDVCMode)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStreamlineDeepDVCMode*)Z_Param__Result=UStreamlineLibraryDeepDVC::GetDeepDVCMode();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function GetDeepDVCMode **************************

// ********** Begin Class UStreamlineLibraryDeepDVC Function GetDeepDVCSaturationBoost *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDeepDVCSaturationBoost_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventGetDeepDVCSaturationBoost_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/* Read the console variables to infer the current DeepDVC saturation boost (\"r.Streamline.DeepDVC.SaturationBoost) */" },
		{ "DisplayName", "Get DeepDVC Saturation Boost" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Read the console variables to infer the current DeepDVC saturation boost (\"r.Streamline.DeepDVC.SaturationBoost)" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDeepDVCSaturationBoost constinit property declarations *************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDeepDVCSaturationBoost constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDeepDVCSaturationBoost Property Definitions ************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDeepDVC_eventGetDeepDVCSaturationBoost_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDeepDVCSaturationBoost Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "GetDeepDVCSaturationBoost", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventGetDeepDVCSaturationBoost_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventGetDeepDVCSaturationBoost_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDeepDVCSaturationBoost(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execGetDeepDVCSaturationBoost)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UStreamlineLibraryDeepDVC::GetDeepDVCSaturationBoost();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function GetDeepDVCSaturationBoost ***************

// ********** Begin Class UStreamlineLibraryDeepDVC Function GetDefaultDeepDVCMode *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDefaultDeepDVCMode_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventGetDefaultDeepDVCMode_Parms
	{
		EStreamlineDeepDVCMode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/* Find a reasonable default DeepDVC mode based on current hardware */" },
		{ "DisplayName", "Get Default DeepDVC Mode" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Find a reasonable default DeepDVC mode based on current hardware" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDefaultDeepDVCMode constinit property declarations *****************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDefaultDeepDVCMode constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDefaultDeepDVCMode Property Definitions ****************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDeepDVC_eventGetDefaultDeepDVCMode_Parms, ReturnValue), Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode, METADATA_PARAMS(0, nullptr) }; // b88adfd4262df69e84e03169324480b5de9e3bd1
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDefaultDeepDVCMode Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "GetDefaultDeepDVCMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventGetDefaultDeepDVCMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventGetDefaultDeepDVCMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDefaultDeepDVCMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execGetDefaultDeepDVCMode)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStreamlineDeepDVCMode*)Z_Param__Result=UStreamlineLibraryDeepDVC::GetDefaultDeepDVCMode();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function GetDefaultDeepDVCMode *******************

// ********** Begin Class UStreamlineLibraryDeepDVC Function GetSupportedDeepDVCModes **************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetSupportedDeepDVCModes_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventGetSupportedDeepDVCModes_Parms
	{
		TArray<EStreamlineDeepDVCMode> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/** Retrieves all supported DeepDVC modes. Can be used to populate UI */" },
		{ "DisplayName", "Get Supported DeepDVC Modes" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Retrieves all supported DeepDVC modes. Can be used to populate UI" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSupportedDeepDVCModes constinit property declarations **************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSupportedDeepDVCModes constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSupportedDeepDVCModes Property Definitions *************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, 0, Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode, METADATA_PARAMS(0, nullptr) }; // b88adfd4262df69e84e03169324480b5de9e3bd1
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDeepDVC_eventGetSupportedDeepDVCModes_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // b88adfd4262df69e84e03169324480b5de9e3bd1
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetSupportedDeepDVCModes Property Definitions ***************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "GetSupportedDeepDVCModes", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventGetSupportedDeepDVCModes_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventGetSupportedDeepDVCModes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetSupportedDeepDVCModes(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execGetSupportedDeepDVCModes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<EStreamlineDeepDVCMode>*)Z_Param__Result=UStreamlineLibraryDeepDVC::GetSupportedDeepDVCModes();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function GetSupportedDeepDVCModes ****************

// ********** Begin Class UStreamlineLibraryDeepDVC Function IsDeepDVCModeSupported ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_IsDeepDVCModeSupported_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventIsDeepDVCModeSupported_Parms
	{
		EStreamlineDeepDVCMode DeepDVCMode;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/** Checks whether a DeepDVC mode is supported */" },
		{ "DisplayName", "Is DeepDVC Mode Supported" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Checks whether a DeepDVC mode is supported" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsDeepDVCModeSupported constinit property declarations ****************
	static const UECodeGen_Private::FBytePropertyParams NewProp_DeepDVCMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DeepDVCMode;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((StreamlineLibraryDeepDVC_eventIsDeepDVCModeSupported_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsDeepDVCModeSupported constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsDeepDVCModeSupported Property Definitions ***************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_DeepDVCMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_DeepDVCMode = { "DeepDVCMode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDeepDVC_eventIsDeepDVCModeSupported_Parms, DeepDVCMode), Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode, METADATA_PARAMS(0, nullptr) }; // b88adfd4262df69e84e03169324480b5de9e3bd1
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibraryDeepDVC_eventIsDeepDVCModeSupported_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DeepDVCMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DeepDVCMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsDeepDVCModeSupported Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "IsDeepDVCModeSupported", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventIsDeepDVCModeSupported_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventIsDeepDVCModeSupported_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_IsDeepDVCModeSupported(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execIsDeepDVCModeSupported)
{
	P_GET_ENUM(EStreamlineDeepDVCMode,Z_Param_DeepDVCMode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UStreamlineLibraryDeepDVC::IsDeepDVCModeSupported(EStreamlineDeepDVCMode(Z_Param_DeepDVCMode));
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function IsDeepDVCModeSupported ******************

// ********** Begin Class UStreamlineLibraryDeepDVC Function IsDeepDVCSupported ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_IsDeepDVCSupported_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventIsDeepDVCSupported_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/** Checks whether DeepDVC is supported by the current GPU. Further details can be retrieved via QueryDeepDVCSupport*/" },
		{ "DisplayName", "Is NVIDIA DeepDVC Supported" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Checks whether DeepDVC is supported by the current GPU. Further details can be retrieved via QueryDeepDVCSupport" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsDeepDVCSupported constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((StreamlineLibraryDeepDVC_eventIsDeepDVCSupported_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsDeepDVCSupported constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsDeepDVCSupported Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibraryDeepDVC_eventIsDeepDVCSupported_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsDeepDVCSupported Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "IsDeepDVCSupported", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventIsDeepDVCSupported_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventIsDeepDVCSupported_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_IsDeepDVCSupported(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execIsDeepDVCSupported)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UStreamlineLibraryDeepDVC::IsDeepDVCSupported();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function IsDeepDVCSupported **********************

// ********** Begin Class UStreamlineLibraryDeepDVC Function QueryDeepDVCSupport *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_QueryDeepDVCSupport_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventQueryDeepDVCSupport_Parms
	{
		EStreamlineFeatureSupport ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/** Checks whether DeepDVC is supported by the current GPU\x09*/" },
		{ "DisplayName", "Query NVIDIA DeepDVC Support" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Checks whether DeepDVC is supported by the current GPU" },
	};
#endif // WITH_METADATA

// ********** Begin Function QueryDeepDVCSupport constinit property declarations *******************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function QueryDeepDVCSupport constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function QueryDeepDVCSupport Property Definitions ******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDeepDVC_eventQueryDeepDVCSupport_Parms, ReturnValue), Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport, METADATA_PARAMS(0, nullptr) }; // 0284b9df5092d5a24c2eb60a89d294efb0170172
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function QueryDeepDVCSupport Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "QueryDeepDVCSupport", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventQueryDeepDVCSupport_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventQueryDeepDVCSupport_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_QueryDeepDVCSupport(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execQueryDeepDVCSupport)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStreamlineFeatureSupport*)Z_Param__Result=UStreamlineLibraryDeepDVC::QueryDeepDVCSupport();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function QueryDeepDVCSupport *********************

// ********** Begin Class UStreamlineLibraryDeepDVC Function SetDeepDVCIntensity *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_SetDeepDVCIntensity_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventSetDeepDVCIntensity_Parms
	{
		float Intensity;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/* Set the console variable to controls how strong or subtle the DeepDVC filter effect will be on an image. A low intensity will keep the images closer to the original, while a high intensity will make the filter effect more pronounced. */" },
		{ "DisplayName", "Set DeepDVC Intensity" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Set the console variable to controls how strong or subtle the DeepDVC filter effect will be on an image. A low intensity will keep the images closer to the original, while a high intensity will make the filter effect more pronounced." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetDeepDVCIntensity constinit property declarations *******************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Intensity;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetDeepDVCIntensity constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetDeepDVCIntensity Property Definitions ******************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Intensity = { "Intensity", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDeepDVC_eventSetDeepDVCIntensity_Parms, Intensity), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Intensity,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetDeepDVCIntensity Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "SetDeepDVCIntensity", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventSetDeepDVCIntensity_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventSetDeepDVCIntensity_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_SetDeepDVCIntensity(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execSetDeepDVCIntensity)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Intensity);
	P_FINISH;
	P_NATIVE_BEGIN;
	UStreamlineLibraryDeepDVC::SetDeepDVCIntensity(Z_Param_Intensity);
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function SetDeepDVCIntensity *********************

// ********** Begin Class UStreamlineLibraryDeepDVC Function SetDeepDVCMode ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_SetDeepDVCMode_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventSetDeepDVCMode_Parms
	{
		EStreamlineDeepDVCMode DeepDVCMode;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/**\n\x09 * Sets the console variables to enable/disable DeepDVC\n\x09 * Off = DeepDVC disabled\n\x09 * On = DeepDVC always enabled\n\x09 */" },
		{ "DisplayName", "Set DeepDVC Mode" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Sets the console variables to enable/disable DeepDVC\nOff = DeepDVC disabled\nOn = DeepDVC always enabled" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetDeepDVCMode constinit property declarations ************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_DeepDVCMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DeepDVCMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetDeepDVCMode constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetDeepDVCMode Property Definitions ***********************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_DeepDVCMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_DeepDVCMode = { "DeepDVCMode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDeepDVC_eventSetDeepDVCMode_Parms, DeepDVCMode), Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode, METADATA_PARAMS(0, nullptr) }; // b88adfd4262df69e84e03169324480b5de9e3bd1
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DeepDVCMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DeepDVCMode,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetDeepDVCMode Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "SetDeepDVCMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventSetDeepDVCMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventSetDeepDVCMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_SetDeepDVCMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execSetDeepDVCMode)
{
	P_GET_ENUM(EStreamlineDeepDVCMode,Z_Param_DeepDVCMode);
	P_FINISH;
	P_NATIVE_BEGIN;
	UStreamlineLibraryDeepDVC::SetDeepDVCMode(EStreamlineDeepDVCMode(Z_Param_DeepDVCMode));
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function SetDeepDVCMode **************************

// ********** Begin Class UStreamlineLibraryDeepDVC Function SetDeepDVCSaturationBoost *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryDeepDVC_SetDeepDVCSaturationBoost_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryDeepDVC_eventSetDeepDVCSaturationBoost_Parms
	{
		float Intensity;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|DeepDVC" },
		{ "Comment", "/* Set the console variable that enhances the colors in them image, making them more vibrant and eye-catching. This setting will only be active if r.Streamline.DeepDVC.Intensity is relatively high. Once active, colors pop up more, making the image look more lively. */" },
		{ "DisplayName", "Set DeepDVC  Saturation Boost" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
		{ "ToolTip", "Set the console variable that enhances the colors in them image, making them more vibrant and eye-catching. This setting will only be active if r.Streamline.DeepDVC.Intensity is relatively high. Once active, colors pop up more, making the image look more lively." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetDeepDVCSaturationBoost constinit property declarations *************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Intensity;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetDeepDVCSaturationBoost constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetDeepDVCSaturationBoost Property Definitions ************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Intensity = { "Intensity", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryDeepDVC_eventSetDeepDVCSaturationBoost_Parms, Intensity), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Intensity,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetDeepDVCSaturationBoost Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryDeepDVC, nullptr, "SetDeepDVCSaturationBoost", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryDeepDVC_eventSetDeepDVCSaturationBoost_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryDeepDVC_eventSetDeepDVCSaturationBoost_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryDeepDVC_SetDeepDVCSaturationBoost(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryDeepDVC::execSetDeepDVCSaturationBoost)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Intensity);
	P_FINISH;
	P_NATIVE_BEGIN;
	UStreamlineLibraryDeepDVC::SetDeepDVCSaturationBoost(Z_Param_Intensity);
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryDeepDVC Function SetDeepDVCSaturationBoost ***************

// ********** Begin Class UStreamlineLibraryDeepDVC ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UStreamlineLibraryDeepDVC_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "StreamlineLibraryDeepDVC.h" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryDeepDVC.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UStreamlineLibraryDeepDVC constinit property declarations ****************
// ********** End Class UStreamlineLibraryDeepDVC constinit property declarations ******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetDeepDVCIntensity"), .Pointer = &UStreamlineLibraryDeepDVC::execGetDeepDVCIntensity },
		{ .NameUTF8 = UTF8TEXT("GetDeepDVCMode"), .Pointer = &UStreamlineLibraryDeepDVC::execGetDeepDVCMode },
		{ .NameUTF8 = UTF8TEXT("GetDeepDVCSaturationBoost"), .Pointer = &UStreamlineLibraryDeepDVC::execGetDeepDVCSaturationBoost },
		{ .NameUTF8 = UTF8TEXT("GetDefaultDeepDVCMode"), .Pointer = &UStreamlineLibraryDeepDVC::execGetDefaultDeepDVCMode },
		{ .NameUTF8 = UTF8TEXT("GetSupportedDeepDVCModes"), .Pointer = &UStreamlineLibraryDeepDVC::execGetSupportedDeepDVCModes },
		{ .NameUTF8 = UTF8TEXT("IsDeepDVCModeSupported"), .Pointer = &UStreamlineLibraryDeepDVC::execIsDeepDVCModeSupported },
		{ .NameUTF8 = UTF8TEXT("IsDeepDVCSupported"), .Pointer = &UStreamlineLibraryDeepDVC::execIsDeepDVCSupported },
		{ .NameUTF8 = UTF8TEXT("QueryDeepDVCSupport"), .Pointer = &UStreamlineLibraryDeepDVC::execQueryDeepDVCSupport },
		{ .NameUTF8 = UTF8TEXT("SetDeepDVCIntensity"), .Pointer = &UStreamlineLibraryDeepDVC::execSetDeepDVCIntensity },
		{ .NameUTF8 = UTF8TEXT("SetDeepDVCMode"), .Pointer = &UStreamlineLibraryDeepDVC::execSetDeepDVCMode },
		{ .NameUTF8 = UTF8TEXT("SetDeepDVCSaturationBoost"), .Pointer = &UStreamlineLibraryDeepDVC::execSetDeepDVCSaturationBoost },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDeepDVCIntensity, "GetDeepDVCIntensity" }, // 227dae16f151ec48112bf21dc6336745cbafb480
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDeepDVCMode, "GetDeepDVCMode" }, // c8554ab316bd5a6d92ca69c0427c85be8557e3f6
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDeepDVCSaturationBoost, "GetDeepDVCSaturationBoost" }, // 1ca33ce4035ec3437eea2b77bc34376bef1637a6
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetDefaultDeepDVCMode, "GetDefaultDeepDVCMode" }, // bc0745fcf9cd19b3c2d9e515a873388a73de3672
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_GetSupportedDeepDVCModes, "GetSupportedDeepDVCModes" }, // 29ef40bdba8db479d7e9fd4175aecd4d5856aaf8
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_IsDeepDVCModeSupported, "IsDeepDVCModeSupported" }, // 50b712b95e54c19245bd7e3d38e1245b322d9af5
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_IsDeepDVCSupported, "IsDeepDVCSupported" }, // 92ccb520718a090bae995dc48d7514186c332d28
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_QueryDeepDVCSupport, "QueryDeepDVCSupport" }, // 13216d26c5e1805491cefbd4b26d7d6b3cc81b02
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_SetDeepDVCIntensity, "SetDeepDVCIntensity" }, // 2a6f7cb7dac8cef188db5255429393b825c994fd
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_SetDeepDVCMode, "SetDeepDVCMode" }, // 23d610ffebd1d337a39d592c8db81324946077fa
		{ &Z_Construct_UFunction_UStreamlineLibraryDeepDVC_SetDeepDVCSaturationBoost, "SetDeepDVCSaturationBoost" }, // 0aef6d0a4ec82a24c8241abfe7d65af0a45c7eab
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UStreamlineLibraryDeepDVC>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineDeepDVCBlueprint,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UStreamlineLibraryDeepDVC,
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
static void UStreamlineLibraryDeepDVC_StaticRegisterNativesUStreamlineLibraryDeepDVC()
{
	UClass* Class = UStreamlineLibraryDeepDVC::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UStreamlineLibraryDeepDVC;
UClass* Z_Construct_UClass_UStreamlineLibraryDeepDVC(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UStreamlineLibraryDeepDVC;
		if (!Z_Registration_Info_UClass_UStreamlineLibraryDeepDVC.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("StreamlineLibraryDeepDVC"),
				Z_Registration_Info_UClass_UStreamlineLibraryDeepDVC.InnerSingleton,
				UStreamlineLibraryDeepDVC_StaticRegisterNativesUStreamlineLibraryDeepDVC,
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
		return Z_Registration_Info_UClass_UStreamlineLibraryDeepDVC.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UStreamlineLibraryDeepDVC.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UStreamlineLibraryDeepDVC.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UStreamlineLibraryDeepDVC.OuterSingleton;
}
#undef UHT_STATICS
UStreamlineLibraryDeepDVC::UStreamlineLibraryDeepDVC(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UStreamlineLibraryDeepDVC);
UStreamlineLibraryDeepDVC::~UStreamlineLibraryDeepDVC() {}
// ********** End Class UStreamlineLibraryDeepDVC **************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_HostProject_Plugins_StreamlineDeepDVC_Source_StreamlineDeepDVCBlueprint_Public_StreamlineLibraryDeepDVC_h__Script_StreamlineDeepDVCBlueprint_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_StreamlineDeepDVCBlueprint_EStreamlineDeepDVCMode, TEXT("EStreamlineDeepDVCMode"), &ZRIE_EStreamlineDeepDVCMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3096109012U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UStreamlineLibraryDeepDVC, TEXT("UStreamlineLibraryDeepDVC"), &Z_Registration_Info_UClass_UStreamlineLibraryDeepDVC, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UStreamlineLibraryDeepDVC), 829122656U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_StreamlineDeepDVC_Source_StreamlineDeepDVCBlueprint_Public_StreamlineLibraryDeepDVC_h__Script_StreamlineDeepDVCBlueprint_f7001b963f1e29d2dc0c2cf4d03597ef312dbfae{
	TEXT("/Script/StreamlineDeepDVCBlueprint"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
