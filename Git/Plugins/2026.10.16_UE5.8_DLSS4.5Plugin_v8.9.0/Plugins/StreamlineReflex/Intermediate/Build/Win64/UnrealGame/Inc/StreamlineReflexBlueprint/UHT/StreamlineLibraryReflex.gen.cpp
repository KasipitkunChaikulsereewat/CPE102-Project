// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "StreamlineLibraryReflex.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeStreamlineLibraryReflex() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
STREAMLINEBLUEPRINT_API UEnum* Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_StreamlineReflexBlueprint(ETypeConstructPhase);
STREAMLINEREFLEXBLUEPRINT_API UEnum* Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode(ETypeConstructPhase);
STREAMLINEREFLEXBLUEPRINT_API UClass* Z_Construct_UClass_UStreamlineLibraryReflex(ETypeConstructPhase);
STREAMLINEREFLEXBLUEPRINT_API UClass* Z_Construct_UClass_UStreamlineLibraryReflex(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum EStreamlineReflexMode *****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode_Statics
template<> STREAMLINEREFLEXBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineReflexMode>()
{
	return Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Boost.DisplayName", "Boost" },
		{ "Boost.Name", "EStreamlineReflexMode::Boost" },
		{ "Enabled.DisplayName", "Enabled" },
		{ "Enabled.Name", "EStreamlineReflexMode::Enabled" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
		{ "Off.DisplayName", "Off" },
		{ "Off.Name", "EStreamlineReflexMode::Off" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EStreamlineReflexMode::Off", (int64)EStreamlineReflexMode::Off },
		{ "EStreamlineReflexMode::Enabled", (int64)EStreamlineReflexMode::Enabled },
		{ "EStreamlineReflexMode::Boost", (int64)EStreamlineReflexMode::Boost },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineReflexBlueprint,
	nullptr,
	"EStreamlineReflexMode",
	"EStreamlineReflexMode",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_EStreamlineReflexMode;
UEnum* Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_EStreamlineReflexMode.OuterSingleton)
		{
			ZRIE_EStreamlineReflexMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode, (UObject*)Z_Construct_UPackage__Script_StreamlineReflexBlueprint(ETypeConstructPhase::Outer), TEXT("EStreamlineReflexMode"));
		}
		return ZRIE_EStreamlineReflexMode.OuterSingleton;
	}
	if (!ZRIE_EStreamlineReflexMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_EStreamlineReflexMode.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_EStreamlineReflexMode.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum EStreamlineReflexMode *******************************************************

// ********** Begin Class UStreamlineLibraryReflex Function GetDefaultReflexMode *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryReflex_GetDefaultReflexMode_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryReflex_eventGetDefaultReflexMode_Parms
	{
		EStreamlineReflexMode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|Reflex" },
		{ "DisplayName", "Get default Reflex mode" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDefaultReflexMode constinit property declarations ******************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDefaultReflexMode constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDefaultReflexMode Property Definitions *****************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryReflex_eventGetDefaultReflexMode_Parms, ReturnValue), Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode, METADATA_PARAMS(0, nullptr) }; // 15f86a07262c30c90f82b7d0adc931a2ebee6d56
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDefaultReflexMode Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryReflex, nullptr, "GetDefaultReflexMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryReflex_eventGetDefaultReflexMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryReflex_eventGetDefaultReflexMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryReflex_GetDefaultReflexMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryReflex::execGetDefaultReflexMode)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStreamlineReflexMode*)Z_Param__Result=UStreamlineLibraryReflex::GetDefaultReflexMode();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryReflex Function GetDefaultReflexMode *********************

// ********** Begin Class UStreamlineLibraryReflex Function GetGameLatencyInMs *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryReflex_GetGameLatencyInMs_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryReflex_eventGetGameLatencyInMs_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|Reflex" },
		{ "DisplayName", "Get Reflex Game Latency (ms)" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetGameLatencyInMs constinit property declarations ********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetGameLatencyInMs constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetGameLatencyInMs Property Definitions *******************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryReflex_eventGetGameLatencyInMs_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetGameLatencyInMs Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryReflex, nullptr, "GetGameLatencyInMs", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryReflex_eventGetGameLatencyInMs_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryReflex_eventGetGameLatencyInMs_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryReflex_GetGameLatencyInMs(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryReflex::execGetGameLatencyInMs)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UStreamlineLibraryReflex::GetGameLatencyInMs();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryReflex Function GetGameLatencyInMs ***********************

// ********** Begin Class UStreamlineLibraryReflex Function GetGameToRenderLatencyInMs *************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryReflex_GetGameToRenderLatencyInMs_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryReflex_eventGetGameToRenderLatencyInMs_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|Reflex" },
		{ "DisplayName", "Get Reflex Game To Render Latency (ms)" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetGameToRenderLatencyInMs constinit property declarations ************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetGameToRenderLatencyInMs constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetGameToRenderLatencyInMs Property Definitions ***********************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryReflex_eventGetGameToRenderLatencyInMs_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetGameToRenderLatencyInMs Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryReflex, nullptr, "GetGameToRenderLatencyInMs", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryReflex_eventGetGameToRenderLatencyInMs_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryReflex_eventGetGameToRenderLatencyInMs_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryReflex_GetGameToRenderLatencyInMs(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryReflex::execGetGameToRenderLatencyInMs)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UStreamlineLibraryReflex::GetGameToRenderLatencyInMs();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryReflex Function GetGameToRenderLatencyInMs ***************

// ********** Begin Class UStreamlineLibraryReflex Function GetReflexMode **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryReflex_GetReflexMode_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryReflex_eventGetReflexMode_Parms
	{
		EStreamlineReflexMode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|Reflex" },
		{ "DisplayName", "Get Reflex mode" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetReflexMode constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetReflexMode constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetReflexMode Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryReflex_eventGetReflexMode_Parms, ReturnValue), Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode, METADATA_PARAMS(0, nullptr) }; // 15f86a07262c30c90f82b7d0adc931a2ebee6d56
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetReflexMode Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryReflex, nullptr, "GetReflexMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryReflex_eventGetReflexMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryReflex_eventGetReflexMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryReflex_GetReflexMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryReflex::execGetReflexMode)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStreamlineReflexMode*)Z_Param__Result=UStreamlineLibraryReflex::GetReflexMode();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryReflex Function GetReflexMode ****************************

// ********** Begin Class UStreamlineLibraryReflex Function GetRenderLatencyInMs *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryReflex_GetRenderLatencyInMs_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryReflex_eventGetRenderLatencyInMs_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|Reflex" },
		{ "DisplayName", "Get Reflex Render Latency (ms)" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetRenderLatencyInMs constinit property declarations ******************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetRenderLatencyInMs constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetRenderLatencyInMs Property Definitions *****************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryReflex_eventGetRenderLatencyInMs_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetRenderLatencyInMs Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryReflex, nullptr, "GetRenderLatencyInMs", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryReflex_eventGetRenderLatencyInMs_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryReflex_eventGetRenderLatencyInMs_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryReflex_GetRenderLatencyInMs(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryReflex::execGetRenderLatencyInMs)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=UStreamlineLibraryReflex::GetRenderLatencyInMs();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryReflex Function GetRenderLatencyInMs *********************

// ********** Begin Class UStreamlineLibraryReflex Function GetSupportedReflexModes ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryReflex_GetSupportedReflexModes_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryReflex_eventGetSupportedReflexModes_Parms
	{
		TArray<EStreamlineReflexMode> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|Reflex" },
		{ "Comment", "/** Retrieves all supported Reflex modes. Can be used to populate UI */" },
		{ "DisplayName", "Get Supported Reflex Modes" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
		{ "ToolTip", "Retrieves all supported Reflex modes. Can be used to populate UI" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSupportedReflexModes constinit property declarations ***************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSupportedReflexModes constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSupportedReflexModes Property Definitions **************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, 0, Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode, METADATA_PARAMS(0, nullptr) }; // 15f86a07262c30c90f82b7d0adc931a2ebee6d56
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryReflex_eventGetSupportedReflexModes_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 15f86a07262c30c90f82b7d0adc931a2ebee6d56
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetSupportedReflexModes Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryReflex, nullptr, "GetSupportedReflexModes", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryReflex_eventGetSupportedReflexModes_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryReflex_eventGetSupportedReflexModes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryReflex_GetSupportedReflexModes(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryReflex::execGetSupportedReflexModes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<EStreamlineReflexMode>*)Z_Param__Result=UStreamlineLibraryReflex::GetSupportedReflexModes();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryReflex Function GetSupportedReflexModes ******************

// ********** Begin Class UStreamlineLibraryReflex Function IsReflexModeSupported ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryReflex_IsReflexModeSupported_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryReflex_eventIsReflexModeSupported_Parms
	{
		EStreamlineReflexMode ReflexMode;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|Reflex" },
		{ "Comment", "/** Checks whether a Reflex mode is supported */" },
		{ "DisplayName", "Is Reflex Mode Supported" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
		{ "ToolTip", "Checks whether a Reflex mode is supported" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsReflexModeSupported constinit property declarations *****************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReflexMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReflexMode;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((StreamlineLibraryReflex_eventIsReflexModeSupported_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsReflexModeSupported constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsReflexModeSupported Property Definitions ****************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReflexMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReflexMode = { "ReflexMode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryReflex_eventIsReflexModeSupported_Parms, ReflexMode), Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode, METADATA_PARAMS(0, nullptr) }; // 15f86a07262c30c90f82b7d0adc931a2ebee6d56
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibraryReflex_eventIsReflexModeSupported_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReflexMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReflexMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsReflexModeSupported Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryReflex, nullptr, "IsReflexModeSupported", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryReflex_eventIsReflexModeSupported_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryReflex_eventIsReflexModeSupported_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryReflex_IsReflexModeSupported(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryReflex::execIsReflexModeSupported)
{
	P_GET_ENUM(EStreamlineReflexMode,Z_Param_ReflexMode);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UStreamlineLibraryReflex::IsReflexModeSupported(EStreamlineReflexMode(Z_Param_ReflexMode));
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryReflex Function IsReflexModeSupported ********************

// ********** Begin Class UStreamlineLibraryReflex Function IsReflexSupported **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryReflex_IsReflexSupported_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryReflex_eventIsReflexSupported_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|Reflex" },
		{ "DisplayName", "Is NVIDIA Reflex Supported" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsReflexSupported constinit property declarations *********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((StreamlineLibraryReflex_eventIsReflexSupported_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsReflexSupported constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsReflexSupported Property Definitions ********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibraryReflex_eventIsReflexSupported_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsReflexSupported Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryReflex, nullptr, "IsReflexSupported", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryReflex_eventIsReflexSupported_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryReflex_eventIsReflexSupported_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryReflex_IsReflexSupported(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryReflex::execIsReflexSupported)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UStreamlineLibraryReflex::IsReflexSupported();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryReflex Function IsReflexSupported ************************

// ********** Begin Class UStreamlineLibraryReflex Function QueryReflexSupport *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryReflex_QueryReflexSupport_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryReflex_eventQueryReflexSupport_Parms
	{
		EStreamlineFeatureSupport ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|Reflex" },
		{ "DisplayName", "Query NVIDIA Reflex Support" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function QueryReflexSupport constinit property declarations ********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function QueryReflexSupport constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function QueryReflexSupport Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryReflex_eventQueryReflexSupport_Parms, ReturnValue), Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport, METADATA_PARAMS(0, nullptr) }; // 0284b9df5092d5a24c2eb60a89d294efb0170172
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function QueryReflexSupport Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryReflex, nullptr, "QueryReflexSupport", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryReflex_eventQueryReflexSupport_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryReflex_eventQueryReflexSupport_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryReflex_QueryReflexSupport(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryReflex::execQueryReflexSupport)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStreamlineFeatureSupport*)Z_Param__Result=UStreamlineLibraryReflex::QueryReflexSupport();
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryReflex Function QueryReflexSupport ***********************

// ********** Begin Class UStreamlineLibraryReflex Function SetReflexMode **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibraryReflex_SetReflexMode_Statics
struct UHT_STATICS
{
	struct StreamlineLibraryReflex_eventSetReflexMode_Parms
	{
		EStreamlineReflexMode Mode;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline|Reflex" },
		{ "DisplayName", "Set Reflex mode" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mode_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetReflexMode constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Mode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Mode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetReflexMode constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetReflexMode Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Mode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Mode = { "Mode", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibraryReflex_eventSetReflexMode_Parms, Mode), Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mode_MetaData), NewProp_Mode_MetaData) }; // 15f86a07262c30c90f82b7d0adc931a2ebee6d56
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Mode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Mode,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetReflexMode Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibraryReflex, nullptr, "SetReflexMode", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibraryReflex_eventSetReflexMode_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibraryReflex_eventSetReflexMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibraryReflex_SetReflexMode(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibraryReflex::execSetReflexMode)
{
	P_GET_ENUM(EStreamlineReflexMode,Z_Param_Mode);
	P_FINISH;
	P_NATIVE_BEGIN;
	UStreamlineLibraryReflex::SetReflexMode(EStreamlineReflexMode(Z_Param_Mode));
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibraryReflex Function SetReflexMode ****************************

// ********** Begin Class UStreamlineLibraryReflex *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UStreamlineLibraryReflex_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "StreamlineLibraryReflex.h" },
		{ "ModuleRelativePath", "Public/StreamlineLibraryReflex.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UStreamlineLibraryReflex constinit property declarations *****************
// ********** End Class UStreamlineLibraryReflex constinit property declarations *******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetDefaultReflexMode"), .Pointer = &UStreamlineLibraryReflex::execGetDefaultReflexMode },
		{ .NameUTF8 = UTF8TEXT("GetGameLatencyInMs"), .Pointer = &UStreamlineLibraryReflex::execGetGameLatencyInMs },
		{ .NameUTF8 = UTF8TEXT("GetGameToRenderLatencyInMs"), .Pointer = &UStreamlineLibraryReflex::execGetGameToRenderLatencyInMs },
		{ .NameUTF8 = UTF8TEXT("GetReflexMode"), .Pointer = &UStreamlineLibraryReflex::execGetReflexMode },
		{ .NameUTF8 = UTF8TEXT("GetRenderLatencyInMs"), .Pointer = &UStreamlineLibraryReflex::execGetRenderLatencyInMs },
		{ .NameUTF8 = UTF8TEXT("GetSupportedReflexModes"), .Pointer = &UStreamlineLibraryReflex::execGetSupportedReflexModes },
		{ .NameUTF8 = UTF8TEXT("IsReflexModeSupported"), .Pointer = &UStreamlineLibraryReflex::execIsReflexModeSupported },
		{ .NameUTF8 = UTF8TEXT("IsReflexSupported"), .Pointer = &UStreamlineLibraryReflex::execIsReflexSupported },
		{ .NameUTF8 = UTF8TEXT("QueryReflexSupport"), .Pointer = &UStreamlineLibraryReflex::execQueryReflexSupport },
		{ .NameUTF8 = UTF8TEXT("SetReflexMode"), .Pointer = &UStreamlineLibraryReflex::execSetReflexMode },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UStreamlineLibraryReflex_GetDefaultReflexMode, "GetDefaultReflexMode" }, // edb0802411ca089558012d02b124e8d565e101f8
		{ &Z_Construct_UFunction_UStreamlineLibraryReflex_GetGameLatencyInMs, "GetGameLatencyInMs" }, // 91ef5b0b1e3d3cb117cc215f8935bb5c57d7534b
		{ &Z_Construct_UFunction_UStreamlineLibraryReflex_GetGameToRenderLatencyInMs, "GetGameToRenderLatencyInMs" }, // 6039ddb0ced5974d470821ef672ceb9c549fefad
		{ &Z_Construct_UFunction_UStreamlineLibraryReflex_GetReflexMode, "GetReflexMode" }, // fe9514741def6525bc52746d61184dc3b66f2341
		{ &Z_Construct_UFunction_UStreamlineLibraryReflex_GetRenderLatencyInMs, "GetRenderLatencyInMs" }, // 97ea59d9d88be40160d16be21ee48e285c52ff1d
		{ &Z_Construct_UFunction_UStreamlineLibraryReflex_GetSupportedReflexModes, "GetSupportedReflexModes" }, // 08d31d5b2318cd216f116e9857d9e9224e022ac6
		{ &Z_Construct_UFunction_UStreamlineLibraryReflex_IsReflexModeSupported, "IsReflexModeSupported" }, // 4aa84dce974cdaa775991b9a60e50d65b95d51bb
		{ &Z_Construct_UFunction_UStreamlineLibraryReflex_IsReflexSupported, "IsReflexSupported" }, // 6d25bb4a3f647d13d8eeab7b7148c79298989376
		{ &Z_Construct_UFunction_UStreamlineLibraryReflex_QueryReflexSupport, "QueryReflexSupport" }, // 66750ba03c4963b1558c2c6eee399a17f7abdb7e
		{ &Z_Construct_UFunction_UStreamlineLibraryReflex_SetReflexMode, "SetReflexMode" }, // 77be85710a737e71ae6ff91d688117651da07d76
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UStreamlineLibraryReflex>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineReflexBlueprint,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UStreamlineLibraryReflex,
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
static void UStreamlineLibraryReflex_StaticRegisterNativesUStreamlineLibraryReflex()
{
	UClass* Class = UStreamlineLibraryReflex::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UStreamlineLibraryReflex;
UClass* Z_Construct_UClass_UStreamlineLibraryReflex(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UStreamlineLibraryReflex;
		if (!Z_Registration_Info_UClass_UStreamlineLibraryReflex.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("StreamlineLibraryReflex"),
				Z_Registration_Info_UClass_UStreamlineLibraryReflex.InnerSingleton,
				UStreamlineLibraryReflex_StaticRegisterNativesUStreamlineLibraryReflex,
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
		return Z_Registration_Info_UClass_UStreamlineLibraryReflex.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UStreamlineLibraryReflex.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UStreamlineLibraryReflex.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UStreamlineLibraryReflex.OuterSingleton;
}
#undef UHT_STATICS
UStreamlineLibraryReflex::UStreamlineLibraryReflex(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UStreamlineLibraryReflex);
UStreamlineLibraryReflex::~UStreamlineLibraryReflex() {}
// ********** End Class UStreamlineLibraryReflex ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h__Script_StreamlineReflexBlueprint_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_StreamlineReflexBlueprint_EStreamlineReflexMode, TEXT("EStreamlineReflexMode"), &ZRIE_EStreamlineReflexMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 368601607U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UStreamlineLibraryReflex, TEXT("UStreamlineLibraryReflex"), &Z_Registration_Info_UClass_UStreamlineLibraryReflex, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UStreamlineLibraryReflex), 462583423U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h__Script_StreamlineReflexBlueprint_d756ada83d65e233a43ea34e5ac5d6f70f42ed02{
	TEXT("/Script/StreamlineReflexBlueprint"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
