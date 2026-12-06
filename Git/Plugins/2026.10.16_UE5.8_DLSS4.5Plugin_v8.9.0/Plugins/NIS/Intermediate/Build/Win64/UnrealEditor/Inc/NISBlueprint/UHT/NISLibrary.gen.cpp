// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NISLibrary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeNISLibrary() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_NISBlueprint(ETypeConstructPhase);
NISBLUEPRINT_API UClass* Z_Construct_UClass_UNISLibrary(ETypeConstructPhase);
NISBLUEPRINT_API UEnum* Z_Construct_UEnum_NISBlueprint_UNISMode(ETypeConstructPhase);
NISBLUEPRINT_API UEnum* Z_Construct_UEnum_NISBlueprint_UNISSupport(ETypeConstructPhase);
NISBLUEPRINT_API UClass* Z_Construct_UClass_UNISLibrary(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum UNISSupport ***************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_NISBlueprint_UNISSupport_Statics
template<> NISBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<UNISSupport>()
{
	return Z_Construct_UEnum_NISBlueprint_UNISSupport(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "NotSupported.DisplayName", "Not Supported due to insufficient RHI Feature Level" },
		{ "NotSupported.Name", "UNISSupport::NotSupported" },
		{ "Supported.DisplayName", "Supported" },
		{ "Supported.Name", "UNISSupport::Supported" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "UNISSupport::Supported", (int64)UNISSupport::Supported },
		{ "UNISSupport::NotSupported", (int64)UNISSupport::NotSupported },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NISBlueprint,
	nullptr,
	"UNISSupport",
	"UNISSupport",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_UNISSupport;
UEnum* Z_Construct_UEnum_NISBlueprint_UNISSupport(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_UNISSupport.OuterSingleton)
		{
			ZRIE_UNISSupport.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NISBlueprint_UNISSupport, (UObject*)Z_Construct_UPackage__Script_NISBlueprint(ETypeConstructPhase::Outer), TEXT("UNISSupport"));
		}
		return ZRIE_UNISSupport.OuterSingleton;
	}
	if (!ZRIE_UNISSupport.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_UNISSupport.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_UNISSupport.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum UNISSupport *****************************************************************

// ********** Begin Enum UNISMode ******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_NISBlueprint_UNISMode_Statics
template<> NISBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<UNISMode>()
{
	return Z_Construct_UEnum_NISBlueprint_UNISMode(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Balanced.DisplayName", "Balanced" },
		{ "Balanced.Name", "UNISMode::Balanced" },
		{ "BlueprintType", "true" },
		{ "Custom.DisplayName", "Custom" },
		{ "Custom.Name", "UNISMode::Custom" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "Off.DisplayName", "Off" },
		{ "Off.Name", "UNISMode::Off" },
		{ "Performance.DisplayName", "Performance" },
		{ "Performance.Name", "UNISMode::Performance" },
		{ "Quality.DisplayName", "Quality" },
		{ "Quality.Name", "UNISMode::Quality" },
		{ "UltraQuality.DisplayName", "Ultra Quality" },
		{ "UltraQuality.Name", "UNISMode::UltraQuality" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "UNISMode::Off", (int64)UNISMode::Off },
		{ "UNISMode::UltraQuality", (int64)UNISMode::UltraQuality },
		{ "UNISMode::Quality", (int64)UNISMode::Quality },
		{ "UNISMode::Balanced", (int64)UNISMode::Balanced },
		{ "UNISMode::Performance", (int64)UNISMode::Performance },
		{ "UNISMode::Custom", (int64)UNISMode::Custom },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NISBlueprint,
	nullptr,
	"UNISMode",
	"UNISMode",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_UNISMode;
UEnum* Z_Construct_UEnum_NISBlueprint_UNISMode(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_UNISMode.OuterSingleton)
		{
			ZRIE_UNISMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_NISBlueprint_UNISMode, (UObject*)Z_Construct_UPackage__Script_NISBlueprint(ETypeConstructPhase::Outer), TEXT("UNISMode"));
		}
		return ZRIE_UNISMode.OuterSingleton;
	}
	if (!ZRIE_UNISMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_UNISMode.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_UNISMode.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum UNISMode ********************************************************************

// ********** Begin Class UNISLibrary Function GetDefaultNISMode ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNISLibrary_GetDefaultNISMode_Statics
struct UHT_STATICS
{
	struct NISLibrary_eventGetDefaultNISMode_Parms
	{
		UNISMode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "NIS" },
		{ "Comment", "///* Find a reasonable default NIS mode based on current hardware */\n" },
		{ "DisplayName", "Get Default NIS Mode" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "ToolTip", "Find a reasonable default NIS mode based on current hardware" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDefaultNISMode constinit property declarations *********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDefaultNISMode constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDefaultNISMode Property Definitions ********************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NISLibrary_eventGetDefaultNISMode_Parms, ReturnValue), Z_Construct_UEnum_NISBlueprint_UNISMode, METADATA_PARAMS(0, nullptr) }; // 184d727288326519325e5a4c99bf799209fc948e
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDefaultNISMode Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNISLibrary, nullptr, "GetDefaultNISMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NISLibrary_eventGetDefaultNISMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NISLibrary_eventGetDefaultNISMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNISLibrary_GetDefaultNISMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNISLibrary::execGetDefaultNISMode)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UNISMode*)Z_Param__Result=UNISLibrary::GetDefaultNISMode();
	P_NATIVE_END;
}
// ********** End Class UNISLibrary Function GetDefaultNISMode *************************************

// ********** Begin Class UNISLibrary Function GetNISRecommendedScreenPercentage *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNISLibrary_GetNISRecommendedScreenPercentage_Statics
struct UHT_STATICS
{
	struct NISLibrary_eventGetNISRecommendedScreenPercentage_Parms
	{
		UNISMode NISMode;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "NIS" },
		{ "Comment", "/** Returns the recommended screen percentage for a given NIS mode. Returns CustomScreenPercentage if NISMode is UNISMode::Custom */" },
		{ "DisplayName", "Get NIS Recommended Screen Percentage" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "ToolTip", "Returns the recommended screen percentage for a given NIS mode. Returns CustomScreenPercentage if NISMode is UNISMode::Custom" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetNISRecommendedScreenPercentage constinit property declarations *****
	static const UECodeGen_Private::FBytePropertyParams NewProp_NISMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_NISMode;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetNISRecommendedScreenPercentage constinit property declarations *******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetNISRecommendedScreenPercentage Property Definitions ****************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_NISMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_NISMode = { "NISMode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NISLibrary_eventGetNISRecommendedScreenPercentage_Parms, NISMode), Z_Construct_UEnum_NISBlueprint_UNISMode, METADATA_PARAMS(0, nullptr) }; // 184d727288326519325e5a4c99bf799209fc948e
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NISLibrary_eventGetNISRecommendedScreenPercentage_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NISMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NISMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetNISRecommendedScreenPercentage Property Definitions ******************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNISLibrary, nullptr, "GetNISRecommendedScreenPercentage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NISLibrary_eventGetNISRecommendedScreenPercentage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NISLibrary_eventGetNISRecommendedScreenPercentage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNISLibrary_GetNISRecommendedScreenPercentage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNISLibrary::execGetNISRecommendedScreenPercentage)
{
	P_GET_ENUM(UNISMode,Z_Param_NISMode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UNISLibrary::GetNISRecommendedScreenPercentage(UNISMode(Z_Param_NISMode));
	P_NATIVE_END;
}
// ********** End Class UNISLibrary Function GetNISRecommendedScreenPercentage *********************

// ********** Begin Class UNISLibrary Function GetNISScreenPercentageRange *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNISLibrary_GetNISScreenPercentageRange_Statics
struct UHT_STATICS
{
	struct NISLibrary_eventGetNISScreenPercentageRange_Parms
	{
		float MinScreenPercentage;
		float MaxScreenPercentage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "NIS" },
		{ "Comment", "/** The global screen percentage range that NIS supports. */" },
		{ "DisplayName", "Get NIS Screen Percentage Range" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "ToolTip", "The global screen percentage range that NIS supports." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetNISScreenPercentageRange constinit property declarations ***********
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinScreenPercentage;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxScreenPercentage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetNISScreenPercentageRange constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetNISScreenPercentageRange Property Definitions **********************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_MinScreenPercentage = { "MinScreenPercentage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NISLibrary_eventGetNISScreenPercentageRange_Parms, MinScreenPercentage), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_MaxScreenPercentage = { "MaxScreenPercentage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NISLibrary_eventGetNISScreenPercentageRange_Parms, MaxScreenPercentage), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MinScreenPercentage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxScreenPercentage,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetNISScreenPercentageRange Property Definitions ************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNISLibrary, nullptr, "GetNISScreenPercentageRange", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NISLibrary_eventGetNISScreenPercentageRange_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NISLibrary_eventGetNISScreenPercentageRange_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNISLibrary_GetNISScreenPercentageRange(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNISLibrary::execGetNISScreenPercentageRange)
{
	P_GET_PROPERTY_REF(FFloatProperty,Z_Param_Out_MinScreenPercentage);
	P_GET_PROPERTY_REF(FFloatProperty,Z_Param_Out_MaxScreenPercentage);
	P_FINISH;
	P_NATIVE_BEGIN;
	UNISLibrary::GetNISScreenPercentageRange(Z_Param_Out_MinScreenPercentage,Z_Param_Out_MaxScreenPercentage);
	P_NATIVE_END;
}
// ********** End Class UNISLibrary Function GetNISScreenPercentageRange ***************************

// ********** Begin Class UNISLibrary Function GetSupportedNISModes ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNISLibrary_GetSupportedNISModes_Statics
struct UHT_STATICS
{
	struct NISLibrary_eventGetSupportedNISModes_Parms
	{
		TArray<UNISMode> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "NIS" },
		{ "Comment", "/** Retrieves all supported NIS modes. Can be used to populate UI */" },
		{ "DisplayName", "Get Supported NIS Modes" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "ToolTip", "Retrieves all supported NIS modes. Can be used to populate UI" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSupportedNISModes constinit property declarations ******************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSupportedNISModes constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSupportedNISModes Property Definitions *****************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, 0, Z_Construct_UEnum_NISBlueprint_UNISMode, METADATA_PARAMS(0, nullptr) }; // 184d727288326519325e5a4c99bf799209fc948e
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(NISLibrary_eventGetSupportedNISModes_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 184d727288326519325e5a4c99bf799209fc948e
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetSupportedNISModes Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNISLibrary, nullptr, "GetSupportedNISModes", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NISLibrary_eventGetSupportedNISModes_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NISLibrary_eventGetSupportedNISModes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNISLibrary_GetSupportedNISModes(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNISLibrary::execGetSupportedNISModes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<UNISMode>*)Z_Param__Result=UNISLibrary::GetSupportedNISModes();
	P_NATIVE_END;
}
// ********** End Class UNISLibrary Function GetSupportedNISModes **********************************

// ********** Begin Class UNISLibrary Function IsNISModeSupported **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNISLibrary_IsNISModeSupported_Statics
struct UHT_STATICS
{
	struct NISLibrary_eventIsNISModeSupported_Parms
	{
		UNISMode NISMode;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "NIS" },
		{ "Comment", "/** Checks whether a NIS mode is supported */" },
		{ "DisplayName", "Is NIS Mode Supported" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "ToolTip", "Checks whether a NIS mode is supported" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsNISModeSupported constinit property declarations ********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_NISMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_NISMode;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NISLibrary_eventIsNISModeSupported_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsNISModeSupported constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsNISModeSupported Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_NISMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_NISMode = { "NISMode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NISLibrary_eventIsNISModeSupported_Parms, NISMode), Z_Construct_UEnum_NISBlueprint_UNISMode, METADATA_PARAMS(0, nullptr) }; // 184d727288326519325e5a4c99bf799209fc948e
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NISLibrary_eventIsNISModeSupported_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NISMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NISMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsNISModeSupported Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNISLibrary, nullptr, "IsNISModeSupported", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NISLibrary_eventIsNISModeSupported_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NISLibrary_eventIsNISModeSupported_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNISLibrary_IsNISModeSupported(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNISLibrary::execIsNISModeSupported)
{
	P_GET_ENUM(UNISMode,Z_Param_NISMode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNISLibrary::IsNISModeSupported(UNISMode(Z_Param_NISMode));
	P_NATIVE_END;
}
// ********** End Class UNISLibrary Function IsNISModeSupported ************************************

// ********** Begin Class UNISLibrary Function IsNISSupported **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNISLibrary_IsNISSupported_Statics
struct UHT_STATICS
{
	struct NISLibrary_eventIsNISSupported_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "NIS" },
		{ "Comment", "/** Checks whether NIS is supported by the current GPU. Further details can be retrieved via QueryNISSupport*/" },
		{ "DisplayName", "Is NVIDIA NIS Supported" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "ToolTip", "Checks whether NIS is supported by the current GPU. Further details can be retrieved via QueryNISSupport" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsNISSupported constinit property declarations ************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((NISLibrary_eventIsNISSupported_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsNISSupported constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsNISSupported Property Definitions ***********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(NISLibrary_eventIsNISSupported_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsNISSupported Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNISLibrary, nullptr, "IsNISSupported", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NISLibrary_eventIsNISSupported_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NISLibrary_eventIsNISSupported_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNISLibrary_IsNISSupported(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNISLibrary::execIsNISSupported)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UNISLibrary::IsNISSupported();
	P_NATIVE_END;
}
// ********** End Class UNISLibrary Function IsNISSupported ****************************************

// ********** Begin Class UNISLibrary Function SetNISCustomScreenPercentage ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNISLibrary_SetNISCustomScreenPercentage_Statics
struct UHT_STATICS
{
	struct NISLibrary_eventSetNISCustomScreenPercentage_Parms
	{
		float CustomScreenPercentage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "NIS" },
		{ "Comment", "/** Set the screen percentage used for Custom mode (100% by default) */" },
		{ "CPP_Default_CustomScreenPercentage", "100.000000" },
		{ "DisplayName", "Set NIS Custom Screen Percentage" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "ToolTip", "Set the screen percentage used for Custom mode (100% by default)" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetNISCustomScreenPercentage constinit property declarations **********
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CustomScreenPercentage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetNISCustomScreenPercentage constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetNISCustomScreenPercentage Property Definitions *********************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_CustomScreenPercentage = { "CustomScreenPercentage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NISLibrary_eventSetNISCustomScreenPercentage_Parms, CustomScreenPercentage), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CustomScreenPercentage,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetNISCustomScreenPercentage Property Definitions ***********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNISLibrary, nullptr, "SetNISCustomScreenPercentage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NISLibrary_eventSetNISCustomScreenPercentage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NISLibrary_eventSetNISCustomScreenPercentage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNISLibrary_SetNISCustomScreenPercentage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNISLibrary::execSetNISCustomScreenPercentage)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_CustomScreenPercentage);
	P_FINISH;
	P_NATIVE_BEGIN;
	UNISLibrary::SetNISCustomScreenPercentage(Z_Param_CustomScreenPercentage);
	P_NATIVE_END;
}
// ********** End Class UNISLibrary Function SetNISCustomScreenPercentage **************************

// ********** Begin Class UNISLibrary Function SetNISMode ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNISLibrary_SetNISMode_Statics
struct UHT_STATICS
{
	struct NISLibrary_eventSetNISMode_Parms
	{
		UNISMode NISMode;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "NIS" },
		{ "Comment", "/** Sets the console variables to enable/disable NIS (r.NIS.Enable, r.NIS.Upscaling, r.ScreenPercentage, r.TemporalAA.Upsampling, r.TemporalAA.Upscaler)*/" },
		{ "DisplayName", "Set NIS Mode" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "ToolTip", "Sets the console variables to enable/disable NIS (r.NIS.Enable, r.NIS.Upscaling, r.ScreenPercentage, r.TemporalAA.Upsampling, r.TemporalAA.Upscaler)" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetNISMode constinit property declarations ****************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_NISMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_NISMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetNISMode constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetNISMode Property Definitions ***************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_NISMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_NISMode = { "NISMode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(NISLibrary_eventSetNISMode_Parms, NISMode), Z_Construct_UEnum_NISBlueprint_UNISMode, METADATA_PARAMS(0, nullptr) }; // 184d727288326519325e5a4c99bf799209fc948e
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NISMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NISMode,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetNISMode Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNISLibrary, nullptr, "SetNISMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NISLibrary_eventSetNISMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NISLibrary_eventSetNISMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNISLibrary_SetNISMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNISLibrary::execSetNISMode)
{
	P_GET_ENUM(UNISMode,Z_Param_NISMode);
	P_FINISH;
	P_NATIVE_BEGIN;
	UNISLibrary::SetNISMode(UNISMode(Z_Param_NISMode));
	P_NATIVE_END;
}
// ********** End Class UNISLibrary Function SetNISMode ********************************************

// ********** Begin Class UNISLibrary Function SetNISSharpness *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UNISLibrary_SetNISSharpness_Statics
struct UHT_STATICS
{
	struct NISLibrary_eventSetNISSharpness_Parms
	{
		float Sharpness;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "NIS" },
		{ "Comment", "/* Sets the console variables to enable additional NIS sharpening. Set to 0 to disable (r.NGX.NIS.Sharpness) */" },
		{ "DisplayName", "Set NIS Sharpness" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
		{ "ToolTip", "Sets the console variables to enable additional NIS sharpening. Set to 0 to disable (r.NGX.NIS.Sharpness)" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetNISSharpness constinit property declarations ***********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Sharpness;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetNISSharpness constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetNISSharpness Property Definitions **********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Sharpness = { "Sharpness", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(NISLibrary_eventSetNISSharpness_Parms, Sharpness), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Sharpness,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetNISSharpness Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UNISLibrary, nullptr, "SetNISSharpness", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::NISLibrary_eventSetNISSharpness_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::NISLibrary_eventSetNISSharpness_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UNISLibrary_SetNISSharpness(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UNISLibrary::execSetNISSharpness)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Sharpness);
	P_FINISH;
	P_NATIVE_BEGIN;
	UNISLibrary::SetNISSharpness(Z_Param_Sharpness);
	P_NATIVE_END;
}
// ********** End Class UNISLibrary Function SetNISSharpness ***************************************

// ********** Begin Class UNISLibrary **************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UNISLibrary_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "NISLibrary.h" },
		{ "ModuleRelativePath", "Public/NISLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UNISLibrary constinit property declarations ******************************
// ********** End Class UNISLibrary constinit property declarations ********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetDefaultNISMode"), .Pointer = &UNISLibrary::execGetDefaultNISMode },
		{ .NameUTF8 = UTF8TEXT("GetNISRecommendedScreenPercentage"), .Pointer = &UNISLibrary::execGetNISRecommendedScreenPercentage },
		{ .NameUTF8 = UTF8TEXT("GetNISScreenPercentageRange"), .Pointer = &UNISLibrary::execGetNISScreenPercentageRange },
		{ .NameUTF8 = UTF8TEXT("GetSupportedNISModes"), .Pointer = &UNISLibrary::execGetSupportedNISModes },
		{ .NameUTF8 = UTF8TEXT("IsNISModeSupported"), .Pointer = &UNISLibrary::execIsNISModeSupported },
		{ .NameUTF8 = UTF8TEXT("IsNISSupported"), .Pointer = &UNISLibrary::execIsNISSupported },
		{ .NameUTF8 = UTF8TEXT("SetNISCustomScreenPercentage"), .Pointer = &UNISLibrary::execSetNISCustomScreenPercentage },
		{ .NameUTF8 = UTF8TEXT("SetNISMode"), .Pointer = &UNISLibrary::execSetNISMode },
		{ .NameUTF8 = UTF8TEXT("SetNISSharpness"), .Pointer = &UNISLibrary::execSetNISSharpness },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UNISLibrary_GetDefaultNISMode, "GetDefaultNISMode" }, // cd640143aa9bc4d9c92cb1998cd475f9ed6ffea3
		{ &Z_Construct_UFunction_UNISLibrary_GetNISRecommendedScreenPercentage, "GetNISRecommendedScreenPercentage" }, // 1b6cccba2a86bbfff86232456c9a6c827250312d
		{ &Z_Construct_UFunction_UNISLibrary_GetNISScreenPercentageRange, "GetNISScreenPercentageRange" }, // 031527b1c7a04f60873d191a08b6dc27f8db4b49
		{ &Z_Construct_UFunction_UNISLibrary_GetSupportedNISModes, "GetSupportedNISModes" }, // d5b193ff4de395eca74547ee1192e9f543cecfaa
		{ &Z_Construct_UFunction_UNISLibrary_IsNISModeSupported, "IsNISModeSupported" }, // 2c04e03419b4c2ead961610e4dc5476f34ecc2e5
		{ &Z_Construct_UFunction_UNISLibrary_IsNISSupported, "IsNISSupported" }, // d3706455cff59f4a52f9fefe2bb2f0a8c3f0d3b6
		{ &Z_Construct_UFunction_UNISLibrary_SetNISCustomScreenPercentage, "SetNISCustomScreenPercentage" }, // 2e847e7bd0fc050d14c3bc7ca50ec9d3703c103c
		{ &Z_Construct_UFunction_UNISLibrary_SetNISMode, "SetNISMode" }, // eaaf099b2800c03a5ffdde3648dc280d0f13363e
		{ &Z_Construct_UFunction_UNISLibrary_SetNISSharpness, "SetNISSharpness" }, // c9e1b33b82114230f2566e98abe2744ad36b3eff
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNISLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_NISBlueprint,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UNISLibrary,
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
static void UNISLibrary_StaticRegisterNativesUNISLibrary()
{
	UClass* Class = UNISLibrary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UNISLibrary;
UClass* Z_Construct_UClass_UNISLibrary(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UNISLibrary;
		if (!Z_Registration_Info_UClass_UNISLibrary.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("NISLibrary"),
				Z_Registration_Info_UClass_UNISLibrary.InnerSingleton,
				UNISLibrary_StaticRegisterNativesUNISLibrary,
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
		return Z_Registration_Info_UClass_UNISLibrary.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UNISLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNISLibrary.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UNISLibrary.OuterSingleton;
}
#undef UHT_STATICS
UNISLibrary::UNISLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UNISLibrary);
UNISLibrary::~UNISLibrary() {}
// ********** End Class UNISLibrary ****************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h__Script_NISBlueprint_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_NISBlueprint_UNISSupport, TEXT("UNISSupport"), &ZRIE_UNISSupport, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4015968767U) },
		{ Z_Construct_UEnum_NISBlueprint_UNISMode, TEXT("UNISMode"), &ZRIE_UNISMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 407728754U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNISLibrary, TEXT("UNISLibrary"), &Z_Registration_Info_UClass_UNISLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNISLibrary), 2208582183U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h__Script_NISBlueprint_bef30378e268f3bf8be45850c682267824ab27c0{
	TEXT("/Script/NISBlueprint"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
