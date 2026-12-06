// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "StreamlineLibrary.h"

#ifdef STREAMLINEBLUEPRINT_StreamlineLibrary_generated_h
#error "StreamlineLibrary.generated.h already included, missing '#pragma once' in StreamlineLibrary.h"
#endif
#define STREAMLINEBLUEPRINT_StreamlineLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EStreamlineFeature : uint8;
enum class EStreamlineFeatureRequirementsFlags : uint8;
enum class EStreamlineFeatureSupport : uint8;
struct FStreamlineFeatureRequirements;

// ********** Begin ScriptStruct FStreamlineVersion ************************************************
struct Z_Construct_UScriptStruct_FStreamlineVersion_Statics;
STREAMLINEBLUEPRINT_API UScriptStruct* Z_Construct_UScriptStruct_FStreamlineVersion(ETypeConstructPhase);

#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h_78_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FStreamlineVersion_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FStreamlineVersion(ETypeConstructPhase::Inner); }


struct FStreamlineVersion;
// ********** End ScriptStruct FStreamlineVersion **************************************************

// ********** Begin ScriptStruct FStreamlineFeatureRequirements ************************************
struct Z_Construct_UScriptStruct_FStreamlineFeatureRequirements_Statics;
STREAMLINEBLUEPRINT_API UScriptStruct* Z_Construct_UScriptStruct_FStreamlineFeatureRequirements(ETypeConstructPhase);

#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h_93_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FStreamlineFeatureRequirements_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FStreamlineFeatureRequirements(ETypeConstructPhase::Inner); }


struct FStreamlineFeatureRequirements;
// ********** End ScriptStruct FStreamlineFeatureRequirements **************************************

// ********** Begin Class UStreamlineLibrary *******************************************************
#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h_118_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execQueryStreamlineFeatureSupport); \
	DECLARE_FUNCTION(execIsStreamlineFeatureSupported); \
	DECLARE_FUNCTION(execBreakStreamlineFeatureRequirements); \
	DECLARE_FUNCTION(execGetStreamlineFeatureInformation);


struct Z_Construct_UClass_UStreamlineLibrary_Statics;
STREAMLINEBLUEPRINT_API UClass* Z_Construct_UClass_UStreamlineLibrary(ETypeConstructPhase);

#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h_118_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UStreamlineLibrary_Statics; \
	friend STREAMLINEBLUEPRINT_API UClass* ::Z_Construct_UClass_UStreamlineLibrary(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UStreamlineLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/StreamlineBlueprint"), Z_Construct_UClass_UStreamlineLibrary) \
	DECLARE_SERIALIZER(UStreamlineLibrary)


#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h_118_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	STREAMLINEBLUEPRINT_API UStreamlineLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UStreamlineLibrary(UStreamlineLibrary&&) = delete; \
	UStreamlineLibrary(const UStreamlineLibrary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(STREAMLINEBLUEPRINT_API, UStreamlineLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UStreamlineLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UStreamlineLibrary) \
	STREAMLINEBLUEPRINT_API virtual ~UStreamlineLibrary();


#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h_114_PROLOG
#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h_118_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h_118_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h_118_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h_118_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UStreamlineLibrary;

// ********** End Class UStreamlineLibrary *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_StreamlineCore_Source_StreamlineBlueprint_Public_StreamlineLibrary_h

// ********** Begin Enum EStreamlineFeature ********************************************************
#define FOREACH_ENUM_ESTREAMLINEFEATURE(op) \
	op(EStreamlineFeature::DLSSG) \
	op(EStreamlineFeature::Reflex) \
	op(EStreamlineFeature::DeepDVC) 

enum class EStreamlineFeature : uint8;
template<> struct TIsUEnumClass<EStreamlineFeature> { enum { Value = true }; };
template<> UE_NODEBUG STREAMLINEBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineFeature>();
// ********** End Enum EStreamlineFeature **********************************************************

// ********** Begin Enum EStreamlineFeatureSupport *************************************************
#define FOREACH_ENUM_ESTREAMLINEFEATURESUPPORT(op) \
	op(EStreamlineFeatureSupport::Supported) \
	op(EStreamlineFeatureSupport::NotSupported) \
	op(EStreamlineFeatureSupport::NotSupportedIncompatibleHardware) \
	op(EStreamlineFeatureSupport::NotSupportedDriverOutOfDate) \
	op(EStreamlineFeatureSupport::NotSupportedOperatingSystemOutOfDate) \
	op(EStreamlineFeatureSupport::NotSupportedHardewareSchedulingDisabled) \
	op(EStreamlineFeatureSupport::NotSupportedByRHI) \
	op(EStreamlineFeatureSupport::NotSupportedByPlatformAtBuildTime) \
	op(EStreamlineFeatureSupport::NotSupportedIncompatibleAPICaptureToolActive) \
	op(EStreamlineFeatureSupport::NotSupportedUnknownFeature) 

enum class EStreamlineFeatureSupport : uint8;
template<> struct TIsUEnumClass<EStreamlineFeatureSupport> { enum { Value = true }; };
template<> UE_NODEBUG STREAMLINEBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineFeatureSupport>();
// ********** End Enum EStreamlineFeatureSupport ***************************************************

// ********** Begin Enum EStreamlineFeatureRequirementsFlags ***************************************
#define FOREACH_ENUM_ESTREAMLINEFEATUREREQUIREMENTSFLAGS(op) \
	op(EStreamlineFeatureRequirementsFlags::None) \
	op(EStreamlineFeatureRequirementsFlags::D3D11Supported) \
	op(EStreamlineFeatureRequirementsFlags::D3D12Supported) \
	op(EStreamlineFeatureRequirementsFlags::VulkanSupported) \
	op(EStreamlineFeatureRequirementsFlags::VSyncOffRequired) \
	op(EStreamlineFeatureRequirementsFlags::HardwareSchedulingRequired) 

enum class EStreamlineFeatureRequirementsFlags : uint8;
template<> struct TIsUEnumClass<EStreamlineFeatureRequirementsFlags> { enum { Value = true }; };
template<> UE_NODEBUG STREAMLINEBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineFeatureRequirementsFlags>();
// ********** End Enum EStreamlineFeatureRequirementsFlags *****************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
