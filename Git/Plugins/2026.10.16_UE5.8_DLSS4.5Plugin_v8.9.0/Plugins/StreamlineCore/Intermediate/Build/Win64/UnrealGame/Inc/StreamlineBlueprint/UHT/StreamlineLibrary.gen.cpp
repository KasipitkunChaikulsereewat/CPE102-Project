// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "StreamlineLibrary.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeStreamlineLibrary() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_StreamlineBlueprint(ETypeConstructPhase);
STREAMLINEBLUEPRINT_API UEnum* Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeature(ETypeConstructPhase);
STREAMLINEBLUEPRINT_API UEnum* Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureRequirementsFlags(ETypeConstructPhase);
STREAMLINEBLUEPRINT_API UEnum* Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport(ETypeConstructPhase);
STREAMLINEBLUEPRINT_API UScriptStruct* Z_Construct_UScriptStruct_FStreamlineFeatureRequirements(ETypeConstructPhase);
STREAMLINEBLUEPRINT_API UClass* Z_Construct_UClass_UStreamlineLibrary(ETypeConstructPhase);
STREAMLINEBLUEPRINT_API UScriptStruct* Z_Construct_UScriptStruct_FStreamlineVersion(ETypeConstructPhase);
STREAMLINEBLUEPRINT_API UClass* Z_Construct_UClass_UStreamlineLibrary(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum EStreamlineFeature ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeature_Statics
template<> STREAMLINEBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineFeature>()
{
	return Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeature(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "// Note that more EStreamlineFeature values may be dynamically added by Streamline feature extension plugins.\n// Generally a Streamline feature registered with FStreamlineExtensionModule will add a value to this UENUM.\n// This is convenient for Blueprints but not helpful for C++ since the static enum values are compile-time\n// constants. C++ should use the FName variants of functions like IsStreamlineFeatureSupported() and query\n// features by name instead of by enum.\n" },
		{ "DeepDVC.DisplayName", "DeepDVC" },
		{ "DeepDVC.Name", "EStreamlineFeature::DeepDVC" },
		{ "DLSSG.DisplayName", "DLSS Frame Generation" },
		{ "DLSSG.Name", "EStreamlineFeature::DLSSG" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
		{ "Reflex.DisplayName", "Reflex" },
		{ "Reflex.Name", "EStreamlineFeature::Reflex" },
		{ "ToolTip", "Note that more EStreamlineFeature values may be dynamically added by Streamline feature extension plugins.\nGenerally a Streamline feature registered with FStreamlineExtensionModule will add a value to this UENUM.\nThis is convenient for Blueprints but not helpful for C++ since the static enum values are compile-time\nconstants. C++ should use the FName variants of functions like IsStreamlineFeatureSupported() and query\nfeatures by name instead of by enum." },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EStreamlineFeature::DLSSG", (int64)EStreamlineFeature::DLSSG },
		{ "EStreamlineFeature::Reflex", (int64)EStreamlineFeature::Reflex },
		{ "EStreamlineFeature::DeepDVC", (int64)EStreamlineFeature::DeepDVC },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineBlueprint,
	nullptr,
	"EStreamlineFeature",
	"EStreamlineFeature",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_EStreamlineFeature;
UEnum* Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeature(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_EStreamlineFeature.OuterSingleton)
		{
			ZRIE_EStreamlineFeature.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeature, (UObject*)Z_Construct_UPackage__Script_StreamlineBlueprint(ETypeConstructPhase::Outer), TEXT("EStreamlineFeature"));
		}
		return ZRIE_EStreamlineFeature.OuterSingleton;
	}
	if (!ZRIE_EStreamlineFeature.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_EStreamlineFeature.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_EStreamlineFeature.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum EStreamlineFeature **********************************************************

// ********** Begin Enum EStreamlineFeatureSupport *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport_Statics
template<> STREAMLINEBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineFeatureSupport>()
{
	return Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
		{ "NotSupported.DisplayName", "Not Supported" },
		{ "NotSupported.Name", "EStreamlineFeatureSupport::NotSupported" },
		{ "NotSupportedByPlatformAtBuildTime.DisplayName", "Platform Not Supported At Build Time" },
		{ "NotSupportedByPlatformAtBuildTime.Name", "EStreamlineFeatureSupport::NotSupportedByPlatformAtBuildTime" },
		{ "NotSupportedByPlatformAtBuildTime.ToolTip", "This platform doesn't not support this feature at build time. Currently this feature is only supported on Windows 64" },
		{ "NotSupportedByRHI.DisplayName", "Not supported by RHI" },
		{ "NotSupportedByRHI.Name", "EStreamlineFeatureSupport::NotSupportedByRHI" },
		{ "NotSupportedByRHI.ToolTip", "This RHI doesn't not support this feature run time." },
		{ "NotSupportedDriverOutOfDate.DisplayName", "Driver Out of Date" },
		{ "NotSupportedDriverOutOfDate.Name", "EStreamlineFeatureSupport::NotSupportedDriverOutOfDate" },
		{ "NotSupportedDriverOutOfDate.ToolTip", "The driver is outdated. Also see GetStreamlineFeatureGMinimumDriverVersion" },
		{ "NotSupportedHardewareSchedulingDisabled.DisplayName", "Hardware Scheduling Disabled" },
		{ "NotSupportedHardewareSchedulingDisabled.Name", "EStreamlineFeatureSupport::NotSupportedHardewareSchedulingDisabled" },
		{ "NotSupportedHardewareSchedulingDisabled.ToolTip", "This feature requires Windows Hardware Scheduling to be Enabled" },
		{ "NotSupportedIncompatibleAPICaptureToolActive.DisplayName", "Incompatible API Capture Tool Active" },
		{ "NotSupportedIncompatibleAPICaptureToolActive.Name", "EStreamlineFeatureSupport::NotSupportedIncompatibleAPICaptureToolActive" },
		{ "NotSupportedIncompatibleAPICaptureToolActive.ToolTip", "This feature is not compatible with an active API capture tool such as RenderDoc." },
		{ "NotSupportedIncompatibleHardware.DisplayName", "Incompatible Hardware" },
		{ "NotSupportedIncompatibleHardware.Name", "EStreamlineFeatureSupport::NotSupportedIncompatibleHardware" },
		{ "NotSupportedIncompatibleHardware.ToolTip", "This feature requires an NVIDIA RTX GPU" },
		{ "NotSupportedOperatingSystemOutOfDate.DisplayName", "Operating System Out of Date" },
		{ "NotSupportedOperatingSystemOutOfDate.Name", "EStreamlineFeatureSupport::NotSupportedOperatingSystemOutOfDate" },
		{ "NotSupportedOperatingSystemOutOfDate.ToolTip", "The Operating System is outdated. Also see GetStreamlineFeatureMinimumOperatingSystemVersion" },
		{ "NotSupportedUnknownFeature.DisplayName", "Unknown Streamline feature" },
		{ "NotSupportedUnknownFeature.Name", "EStreamlineFeatureSupport::NotSupportedUnknownFeature" },
		{ "NotSupportedUnknownFeature.ToolTip", "This is not a loaded Streamline feature" },
		{ "Supported.DisplayName", "Supported" },
		{ "Supported.Name", "EStreamlineFeatureSupport::Supported" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EStreamlineFeatureSupport::Supported", (int64)EStreamlineFeatureSupport::Supported },
		{ "EStreamlineFeatureSupport::NotSupported", (int64)EStreamlineFeatureSupport::NotSupported },
		{ "EStreamlineFeatureSupport::NotSupportedIncompatibleHardware", (int64)EStreamlineFeatureSupport::NotSupportedIncompatibleHardware },
		{ "EStreamlineFeatureSupport::NotSupportedDriverOutOfDate", (int64)EStreamlineFeatureSupport::NotSupportedDriverOutOfDate },
		{ "EStreamlineFeatureSupport::NotSupportedOperatingSystemOutOfDate", (int64)EStreamlineFeatureSupport::NotSupportedOperatingSystemOutOfDate },
		{ "EStreamlineFeatureSupport::NotSupportedHardewareSchedulingDisabled", (int64)EStreamlineFeatureSupport::NotSupportedHardewareSchedulingDisabled },
		{ "EStreamlineFeatureSupport::NotSupportedByRHI", (int64)EStreamlineFeatureSupport::NotSupportedByRHI },
		{ "EStreamlineFeatureSupport::NotSupportedByPlatformAtBuildTime", (int64)EStreamlineFeatureSupport::NotSupportedByPlatformAtBuildTime },
		{ "EStreamlineFeatureSupport::NotSupportedIncompatibleAPICaptureToolActive", (int64)EStreamlineFeatureSupport::NotSupportedIncompatibleAPICaptureToolActive },
		{ "EStreamlineFeatureSupport::NotSupportedUnknownFeature", (int64)EStreamlineFeatureSupport::NotSupportedUnknownFeature },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineBlueprint,
	nullptr,
	"EStreamlineFeatureSupport",
	"EStreamlineFeatureSupport",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_EStreamlineFeatureSupport;
UEnum* Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_EStreamlineFeatureSupport.OuterSingleton)
		{
			ZRIE_EStreamlineFeatureSupport.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport, (UObject*)Z_Construct_UPackage__Script_StreamlineBlueprint(ETypeConstructPhase::Outer), TEXT("EStreamlineFeatureSupport"));
		}
		return ZRIE_EStreamlineFeatureSupport.OuterSingleton;
	}
	if (!ZRIE_EStreamlineFeatureSupport.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_EStreamlineFeatureSupport.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_EStreamlineFeatureSupport.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum EStreamlineFeatureSupport ***************************************************

// ********** Begin Enum EStreamlineFeatureRequirementsFlags ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureRequirementsFlags_Statics
template<> STREAMLINEBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineFeatureRequirementsFlags>()
{
	return Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureRequirementsFlags(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Bitflags", "" },
		{ "BlueprintType", "true" },
		{ "D3D11Supported.Name", "EStreamlineFeatureRequirementsFlags::D3D11Supported" },
		{ "D3D12Supported.Name", "EStreamlineFeatureRequirementsFlags::D3D12Supported" },
		{ "HardwareSchedulingRequired.Name", "EStreamlineFeatureRequirementsFlags::HardwareSchedulingRequired" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
		{ "None.Name", "EStreamlineFeatureRequirementsFlags::None" },
		{ "VSyncOffRequired.Name", "EStreamlineFeatureRequirementsFlags::VSyncOffRequired" },
		{ "VulkanSupported.Name", "EStreamlineFeatureRequirementsFlags::VulkanSupported" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EStreamlineFeatureRequirementsFlags::None", (int64)EStreamlineFeatureRequirementsFlags::None },
		{ "EStreamlineFeatureRequirementsFlags::D3D11Supported", (int64)EStreamlineFeatureRequirementsFlags::D3D11Supported },
		{ "EStreamlineFeatureRequirementsFlags::D3D12Supported", (int64)EStreamlineFeatureRequirementsFlags::D3D12Supported },
		{ "EStreamlineFeatureRequirementsFlags::VulkanSupported", (int64)EStreamlineFeatureRequirementsFlags::VulkanSupported },
		{ "EStreamlineFeatureRequirementsFlags::VSyncOffRequired", (int64)EStreamlineFeatureRequirementsFlags::VSyncOffRequired },
		{ "EStreamlineFeatureRequirementsFlags::HardwareSchedulingRequired", (int64)EStreamlineFeatureRequirementsFlags::HardwareSchedulingRequired },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineBlueprint,
	nullptr,
	"EStreamlineFeatureRequirementsFlags",
	"EStreamlineFeatureRequirementsFlags",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_EStreamlineFeatureRequirementsFlags;
UEnum* Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureRequirementsFlags(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_EStreamlineFeatureRequirementsFlags.OuterSingleton)
		{
			ZRIE_EStreamlineFeatureRequirementsFlags.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureRequirementsFlags, (UObject*)Z_Construct_UPackage__Script_StreamlineBlueprint(ETypeConstructPhase::Outer), TEXT("EStreamlineFeatureRequirementsFlags"));
		}
		return ZRIE_EStreamlineFeatureRequirementsFlags.OuterSingleton;
	}
	if (!ZRIE_EStreamlineFeatureRequirementsFlags.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_EStreamlineFeatureRequirementsFlags.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_EStreamlineFeatureRequirementsFlags.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum EStreamlineFeatureRequirementsFlags *****************************************

// ********** Begin ScriptStruct FStreamlineVersion ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FStreamlineVersion_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FStreamlineVersion>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FStreamlineVersion); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Major_MetaData[] = {
		{ "Category", "Streamline" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Minor_MetaData[] = {
		{ "Category", "Streamline" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Build_MetaData[] = {
		{ "Category", "Streamline" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FStreamlineVersion constinit property declarations ****************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Major;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Minor;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Build;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FStreamlineVersion constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FStreamlineVersion>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FStreamlineVersion Property Definitions ***************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Major = { "Major", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FStreamlineVersion, Major), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Major_MetaData), NewProp_Major_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Minor = { "Minor", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FStreamlineVersion, Minor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Minor_MetaData), NewProp_Minor_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Build = { "Build", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FStreamlineVersion, Build), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Build_MetaData), NewProp_Build_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Major,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Minor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Build,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FStreamlineVersion Property Definitions *****************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineBlueprint,
	nullptr,
	&NewStructOps,
	"StreamlineVersion",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FStreamlineVersion>(),
	alignof(FStreamlineVersion),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FStreamlineVersion;
UScriptStruct* Z_Construct_UScriptStruct_FStreamlineVersion(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FStreamlineVersion.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FStreamlineVersion.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FStreamlineVersion, (UObject*)Z_Construct_UPackage__Script_StreamlineBlueprint(ETypeConstructPhase::Outer), TEXT("StreamlineVersion"));
		}
		return Z_Registration_Info_UScriptStruct_FStreamlineVersion.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FStreamlineVersion.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FStreamlineVersion.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FStreamlineVersion.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FStreamlineVersion **************************************************

// ********** Begin ScriptStruct FStreamlineFeatureRequirements ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FStreamlineFeatureRequirements_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FStreamlineFeatureRequirements>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FStreamlineFeatureRequirements); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Support_MetaData[] = {
		{ "Category", "Streamline" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Requirements_MetaData[] = {
		{ "Category", "Streamline" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RequiredOperatingSystemVersion_MetaData[] = {
		{ "Category", "Streamline" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DetectedOperatingSystemVersion_MetaData[] = {
		{ "Category", "Streamline" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RequiredDriverVersion_MetaData[] = {
		{ "Category", "Streamline" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DetectedDriverVersion_MetaData[] = {
		{ "Category", "Streamline" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FStreamlineFeatureRequirements constinit property declarations ****
	static const UECodeGen_Private::FBytePropertyParams NewProp_Support_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Support;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Requirements_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Requirements;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RequiredOperatingSystemVersion;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DetectedOperatingSystemVersion;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RequiredDriverVersion;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DetectedDriverVersion;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FStreamlineFeatureRequirements constinit property declarations ******
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FStreamlineFeatureRequirements>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FStreamlineFeatureRequirements Property Definitions ***************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Support_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Support = { "Support", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FStreamlineFeatureRequirements, Support), Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Support_MetaData), NewProp_Support_MetaData) }; // 0284b9df5092d5a24c2eb60a89d294efb0170172
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Requirements_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Requirements = { "Requirements", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FStreamlineFeatureRequirements, Requirements), Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureRequirementsFlags, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Requirements_MetaData), NewProp_Requirements_MetaData) }; // 94b5a801290920c6f7653a33f77ae4045f257756
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RequiredOperatingSystemVersion = { "RequiredOperatingSystemVersion", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FStreamlineFeatureRequirements, RequiredOperatingSystemVersion), Z_Construct_UScriptStruct_FStreamlineVersion, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequiredOperatingSystemVersion_MetaData), NewProp_RequiredOperatingSystemVersion_MetaData) }; // 375c77b795ac48d862975d86c372568c2e58f4ba
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_DetectedOperatingSystemVersion = { "DetectedOperatingSystemVersion", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FStreamlineFeatureRequirements, DetectedOperatingSystemVersion), Z_Construct_UScriptStruct_FStreamlineVersion, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DetectedOperatingSystemVersion_MetaData), NewProp_DetectedOperatingSystemVersion_MetaData) }; // 375c77b795ac48d862975d86c372568c2e58f4ba
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_RequiredDriverVersion = { "RequiredDriverVersion", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FStreamlineFeatureRequirements, RequiredDriverVersion), Z_Construct_UScriptStruct_FStreamlineVersion, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RequiredDriverVersion_MetaData), NewProp_RequiredDriverVersion_MetaData) }; // 375c77b795ac48d862975d86c372568c2e58f4ba
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_DetectedDriverVersion = { "DetectedDriverVersion", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FStreamlineFeatureRequirements, DetectedDriverVersion), Z_Construct_UScriptStruct_FStreamlineVersion, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DetectedDriverVersion_MetaData), NewProp_DetectedDriverVersion_MetaData) }; // 375c77b795ac48d862975d86c372568c2e58f4ba
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Support_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Support,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Requirements_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Requirements,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RequiredOperatingSystemVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DetectedOperatingSystemVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RequiredDriverVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DetectedDriverVersion,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FStreamlineFeatureRequirements Property Definitions *****************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineBlueprint,
	nullptr,
	&NewStructOps,
	"StreamlineFeatureRequirements",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FStreamlineFeatureRequirements>(),
	alignof(FStreamlineFeatureRequirements),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FStreamlineFeatureRequirements;
UScriptStruct* Z_Construct_UScriptStruct_FStreamlineFeatureRequirements(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FStreamlineFeatureRequirements.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FStreamlineFeatureRequirements.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FStreamlineFeatureRequirements, (UObject*)Z_Construct_UPackage__Script_StreamlineBlueprint(ETypeConstructPhase::Outer), TEXT("StreamlineFeatureRequirements"));
		}
		return Z_Registration_Info_UScriptStruct_FStreamlineFeatureRequirements.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FStreamlineFeatureRequirements.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FStreamlineFeatureRequirements.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FStreamlineFeatureRequirements.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FStreamlineFeatureRequirements **************************************

// ********** Begin Class UStreamlineLibrary Function BreakStreamlineFeatureRequirements ***********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibrary_BreakStreamlineFeatureRequirements_Statics
struct UHT_STATICS
{
	struct StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms
	{
		EStreamlineFeatureRequirementsFlags Requirements;
		bool D3D11Supported;
		bool D3D12Supported;
		bool VulkanSupported;
		bool VSyncOffRequired;
		bool HardwareSchedulingRequired;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline" },
		{ "Keywords", "Reflex, DLSS-G, DeepDVC" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function BreakStreamlineFeatureRequirements constinit property declarations ****
	static const UECodeGen_Private::FBytePropertyParams NewProp_Requirements_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Requirements;
	static void NewProp_D3D11Supported_SetBit(void* Obj)
	{
		((StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms*)Obj)->D3D11Supported = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_D3D11Supported;
	static void NewProp_D3D12Supported_SetBit(void* Obj)
	{
		((StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms*)Obj)->D3D12Supported = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_D3D12Supported;
	static void NewProp_VulkanSupported_SetBit(void* Obj)
	{
		((StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms*)Obj)->VulkanSupported = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_VulkanSupported;
	static void NewProp_VSyncOffRequired_SetBit(void* Obj)
	{
		((StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms*)Obj)->VSyncOffRequired = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_VSyncOffRequired;
	static void NewProp_HardwareSchedulingRequired_SetBit(void* Obj)
	{
		((StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms*)Obj)->HardwareSchedulingRequired = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_HardwareSchedulingRequired;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function BreakStreamlineFeatureRequirements constinit property declarations ******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function BreakStreamlineFeatureRequirements Property Definitions ***************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Requirements_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Requirements = { "Requirements", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms, Requirements), Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureRequirementsFlags, METADATA_PARAMS(0, nullptr) }; // 94b5a801290920c6f7653a33f77ae4045f257756
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_D3D11Supported = { "D3D11Supported", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms), &UHT_STATICS::NewProp_D3D11Supported_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_D3D12Supported = { "D3D12Supported", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms), &UHT_STATICS::NewProp_D3D12Supported_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_VulkanSupported = { "VulkanSupported", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms), &UHT_STATICS::NewProp_VulkanSupported_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_VSyncOffRequired = { "VSyncOffRequired", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms), &UHT_STATICS::NewProp_VSyncOffRequired_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_HardwareSchedulingRequired = { "HardwareSchedulingRequired", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms), &UHT_STATICS::NewProp_HardwareSchedulingRequired_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Requirements_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Requirements,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_D3D11Supported,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_D3D12Supported,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VulkanSupported,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VSyncOffRequired,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HardwareSchedulingRequired,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function BreakStreamlineFeatureRequirements Property Definitions *****************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibrary, nullptr, "BreakStreamlineFeatureRequirements", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibrary_eventBreakStreamlineFeatureRequirements_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibrary_BreakStreamlineFeatureRequirements(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibrary::execBreakStreamlineFeatureRequirements)
{
	P_GET_ENUM(EStreamlineFeatureRequirementsFlags,Z_Param_Requirements);
	P_GET_UBOOL_REF(Z_Param_Out_D3D11Supported);
	P_GET_UBOOL_REF(Z_Param_Out_D3D12Supported);
	P_GET_UBOOL_REF(Z_Param_Out_VulkanSupported);
	P_GET_UBOOL_REF(Z_Param_Out_VSyncOffRequired);
	P_GET_UBOOL_REF(Z_Param_Out_HardwareSchedulingRequired);
	P_FINISH;
	P_NATIVE_BEGIN;
	UStreamlineLibrary::BreakStreamlineFeatureRequirements(EStreamlineFeatureRequirementsFlags(Z_Param_Requirements),Z_Param_Out_D3D11Supported,Z_Param_Out_D3D12Supported,Z_Param_Out_VulkanSupported,Z_Param_Out_VSyncOffRequired,Z_Param_Out_HardwareSchedulingRequired);
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibrary Function BreakStreamlineFeatureRequirements *************

// ********** Begin Class UStreamlineLibrary Function GetStreamlineFeatureInformation **************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibrary_GetStreamlineFeatureInformation_Statics
struct UHT_STATICS
{
	struct StreamlineLibrary_eventGetStreamlineFeatureInformation_Parms
	{
		EStreamlineFeature Feature;
		FStreamlineFeatureRequirements ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline" },
		{ "DisplayName", "Get NVIDIA Streamline Feature information" },
		{ "Keywords", "Reflex, DLSS-G, DeepDVC" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetStreamlineFeatureInformation constinit property declarations *******
	static const UECodeGen_Private::FBytePropertyParams NewProp_Feature_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Feature;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetStreamlineFeatureInformation constinit property declarations *********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetStreamlineFeatureInformation Property Definitions ******************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Feature_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Feature = { "Feature", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibrary_eventGetStreamlineFeatureInformation_Parms, Feature), Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeature, METADATA_PARAMS(0, nullptr) }; // 919d31e2b98c27dd60ef2bcbb60b3d8f32635ec6
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibrary_eventGetStreamlineFeatureInformation_Parms, ReturnValue), Z_Construct_UScriptStruct_FStreamlineFeatureRequirements, METADATA_PARAMS(0, nullptr) }; // 1a8bee303ead966cd68d55849f1729b5646dc023
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Feature_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Feature,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetStreamlineFeatureInformation Property Definitions ********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibrary, nullptr, "GetStreamlineFeatureInformation", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibrary_eventGetStreamlineFeatureInformation_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibrary_eventGetStreamlineFeatureInformation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibrary_GetStreamlineFeatureInformation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibrary::execGetStreamlineFeatureInformation)
{
	P_GET_ENUM(EStreamlineFeature,Z_Param_Feature);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FStreamlineFeatureRequirements*)Z_Param__Result=UStreamlineLibrary::GetStreamlineFeatureInformation(EStreamlineFeature(Z_Param_Feature));
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibrary Function GetStreamlineFeatureInformation ****************

// ********** Begin Class UStreamlineLibrary Function IsStreamlineFeatureSupported *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibrary_IsStreamlineFeatureSupported_Statics
struct UHT_STATICS
{
	struct StreamlineLibrary_eventIsStreamlineFeatureSupported_Parms
	{
		EStreamlineFeature Feature;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline" },
		{ "Comment", "/** Checks whether a Streamline feature is supported by the current GPU. Further details can be retrieved via QueryStreamlineFeatureSupport*/" },
		{ "DisplayName", "Is NVIDIA Streamline Feature Supported" },
		{ "Keywords", "Reflex, DLSS-G, DeepDVC" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
		{ "ToolTip", "Checks whether a Streamline feature is supported by the current GPU. Further details can be retrieved via QueryStreamlineFeatureSupport" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsStreamlineFeatureSupported constinit property declarations **********
	static const UECodeGen_Private::FBytePropertyParams NewProp_Feature_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Feature;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((StreamlineLibrary_eventIsStreamlineFeatureSupported_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsStreamlineFeatureSupported constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsStreamlineFeatureSupported Property Definitions *********************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Feature_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Feature = { "Feature", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibrary_eventIsStreamlineFeatureSupported_Parms, Feature), Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeature, METADATA_PARAMS(0, nullptr) }; // 919d31e2b98c27dd60ef2bcbb60b3d8f32635ec6
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(StreamlineLibrary_eventIsStreamlineFeatureSupported_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Feature_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Feature,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsStreamlineFeatureSupported Property Definitions ***********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibrary, nullptr, "IsStreamlineFeatureSupported", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibrary_eventIsStreamlineFeatureSupported_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibrary_eventIsStreamlineFeatureSupported_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibrary_IsStreamlineFeatureSupported(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibrary::execIsStreamlineFeatureSupported)
{
	P_GET_ENUM(EStreamlineFeature,Z_Param_Feature);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UStreamlineLibrary::IsStreamlineFeatureSupported(EStreamlineFeature(Z_Param_Feature));
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibrary Function IsStreamlineFeatureSupported *******************

// ********** Begin Class UStreamlineLibrary Function QueryStreamlineFeatureSupport ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UStreamlineLibrary_QueryStreamlineFeatureSupport_Statics
struct UHT_STATICS
{
	struct StreamlineLibrary_eventQueryStreamlineFeatureSupport_Parms
	{
		EStreamlineFeature Feature;
		EStreamlineFeatureSupport ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Streamline" },
		{ "Comment", "/** Checks whether Streamline feature is supported by the current GPU\x09*/" },
		{ "DisplayName", "Query NVIDIA Streamline Feature Support" },
		{ "Keywords", "Reflex, DLSS-G, DeepDVC" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
		{ "ToolTip", "Checks whether Streamline feature is supported by the current GPU" },
	};
#endif // WITH_METADATA

// ********** Begin Function QueryStreamlineFeatureSupport constinit property declarations *********
	static const UECodeGen_Private::FBytePropertyParams NewProp_Feature_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Feature;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function QueryStreamlineFeatureSupport constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function QueryStreamlineFeatureSupport Property Definitions ********************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Feature_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Feature = { "Feature", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibrary_eventQueryStreamlineFeatureSupport_Parms, Feature), Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeature, METADATA_PARAMS(0, nullptr) }; // 919d31e2b98c27dd60ef2bcbb60b3d8f32635ec6
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(StreamlineLibrary_eventQueryStreamlineFeatureSupport_Parms, ReturnValue), Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport, METADATA_PARAMS(0, nullptr) }; // 0284b9df5092d5a24c2eb60a89d294efb0170172
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Feature_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Feature,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function QueryStreamlineFeatureSupport Property Definitions **********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UStreamlineLibrary, nullptr, "QueryStreamlineFeatureSupport", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::StreamlineLibrary_eventQueryStreamlineFeatureSupport_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::StreamlineLibrary_eventQueryStreamlineFeatureSupport_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UStreamlineLibrary_QueryStreamlineFeatureSupport(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UStreamlineLibrary::execQueryStreamlineFeatureSupport)
{
	P_GET_ENUM(EStreamlineFeature,Z_Param_Feature);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStreamlineFeatureSupport*)Z_Param__Result=UStreamlineLibrary::QueryStreamlineFeatureSupport(EStreamlineFeature(Z_Param_Feature));
	P_NATIVE_END;
}
// ********** End Class UStreamlineLibrary Function QueryStreamlineFeatureSupport ******************

// ********** Begin Class UStreamlineLibrary *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UStreamlineLibrary_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "StreamlineLibrary.h" },
		{ "ModuleRelativePath", "Public/StreamlineLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UStreamlineLibrary constinit property declarations ***********************
// ********** End Class UStreamlineLibrary constinit property declarations *************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("BreakStreamlineFeatureRequirements"), .Pointer = &UStreamlineLibrary::execBreakStreamlineFeatureRequirements },
		{ .NameUTF8 = UTF8TEXT("GetStreamlineFeatureInformation"), .Pointer = &UStreamlineLibrary::execGetStreamlineFeatureInformation },
		{ .NameUTF8 = UTF8TEXT("IsStreamlineFeatureSupported"), .Pointer = &UStreamlineLibrary::execIsStreamlineFeatureSupported },
		{ .NameUTF8 = UTF8TEXT("QueryStreamlineFeatureSupport"), .Pointer = &UStreamlineLibrary::execQueryStreamlineFeatureSupport },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UStreamlineLibrary_BreakStreamlineFeatureRequirements, "BreakStreamlineFeatureRequirements" }, // db6866bed05064976d1819c0a9661ede9d275a0c
		{ &Z_Construct_UFunction_UStreamlineLibrary_GetStreamlineFeatureInformation, "GetStreamlineFeatureInformation" }, // f13f24b948126f6edd12cf3333b5e9389d0fbda8
		{ &Z_Construct_UFunction_UStreamlineLibrary_IsStreamlineFeatureSupported, "IsStreamlineFeatureSupported" }, // 45c57936949cd18e993534939c9c9e7d9ec06d29
		{ &Z_Construct_UFunction_UStreamlineLibrary_QueryStreamlineFeatureSupport, "QueryStreamlineFeatureSupport" }, // 22c49716e73972e4701f9f8fcc0fe1c68ad22025
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UStreamlineLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineBlueprint,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UStreamlineLibrary,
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
static void UStreamlineLibrary_StaticRegisterNativesUStreamlineLibrary()
{
	UClass* Class = UStreamlineLibrary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UStreamlineLibrary;
UClass* Z_Construct_UClass_UStreamlineLibrary(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UStreamlineLibrary;
		if (!Z_Registration_Info_UClass_UStreamlineLibrary.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("StreamlineLibrary"),
				Z_Registration_Info_UClass_UStreamlineLibrary.InnerSingleton,
				UStreamlineLibrary_StaticRegisterNativesUStreamlineLibrary,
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
		return Z_Registration_Info_UClass_UStreamlineLibrary.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UStreamlineLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UStreamlineLibrary.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UStreamlineLibrary.OuterSingleton;
}
#undef UHT_STATICS
UStreamlineLibrary::UStreamlineLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UStreamlineLibrary);
UStreamlineLibrary::~UStreamlineLibrary() {}
// ********** End Class UStreamlineLibrary *********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h__Script_StreamlineBlueprint_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeature, TEXT("EStreamlineFeature"), &ZRIE_EStreamlineFeature, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2442998242U) },
		{ Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureSupport, TEXT("EStreamlineFeatureSupport"), &ZRIE_EStreamlineFeatureSupport, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 42252767U) },
		{ Z_Construct_UEnum_StreamlineBlueprint_EStreamlineFeatureRequirementsFlags, TEXT("EStreamlineFeatureRequirementsFlags"), &ZRIE_EStreamlineFeatureRequirementsFlags, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2494932993U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FStreamlineVersion, Z_Construct_UScriptStruct_FStreamlineVersion_Statics::NewStructOps, TEXT("StreamlineVersion"),&Z_Registration_Info_UScriptStruct_FStreamlineVersion, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FStreamlineVersion), 928806839U) },
		{ Z_Construct_UScriptStruct_FStreamlineFeatureRequirements, Z_Construct_UScriptStruct_FStreamlineFeatureRequirements_Statics::NewStructOps, TEXT("StreamlineFeatureRequirements"),&Z_Registration_Info_UScriptStruct_FStreamlineFeatureRequirements, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FStreamlineFeatureRequirements), 445378096U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UStreamlineLibrary, TEXT("UStreamlineLibrary"), &Z_Registration_Info_UClass_UStreamlineLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UStreamlineLibrary), 1160739703U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h__Script_StreamlineBlueprint_010ac16ab13583196c323cf2df65f925a3c45c52{
	TEXT("/Script/StreamlineBlueprint"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
