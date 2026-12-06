// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NISLibrary.h"

#ifdef NISBLUEPRINT_NISLibrary_generated_h
#error "NISLibrary.generated.h already included, missing '#pragma once' in NISLibrary.h"
#endif
#define NISBLUEPRINT_NISLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class UNISMode : uint8;

// ********** Begin Class UNISLibrary **************************************************************
#define FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h_51_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetDefaultNISMode); \
	DECLARE_FUNCTION(execSetNISSharpness); \
	DECLARE_FUNCTION(execSetNISCustomScreenPercentage); \
	DECLARE_FUNCTION(execSetNISMode); \
	DECLARE_FUNCTION(execGetNISScreenPercentageRange); \
	DECLARE_FUNCTION(execGetNISRecommendedScreenPercentage); \
	DECLARE_FUNCTION(execGetSupportedNISModes); \
	DECLARE_FUNCTION(execIsNISModeSupported); \
	DECLARE_FUNCTION(execIsNISSupported);


struct Z_Construct_UClass_UNISLibrary_Statics;
NISBLUEPRINT_API UClass* Z_Construct_UClass_UNISLibrary(ETypeConstructPhase);

#define FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h_51_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UNISLibrary_Statics; \
	friend NISBLUEPRINT_API UClass* ::Z_Construct_UClass_UNISLibrary(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNISLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NISBlueprint"), Z_Construct_UClass_UNISLibrary) \
	DECLARE_SERIALIZER(UNISLibrary)


#define FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h_51_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NISBLUEPRINT_API UNISLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNISLibrary(UNISLibrary&&) = delete; \
	UNISLibrary(const UNISLibrary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NISBLUEPRINT_API, UNISLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNISLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNISLibrary) \
	NISBLUEPRINT_API virtual ~UNISLibrary();


#define FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h_47_PROLOG
#define FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h_51_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h_51_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h_51_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h_51_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNISLibrary;

// ********** End Class UNISLibrary ****************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_NIS_Source_NISBlueprint_Public_NISLibrary_h

// ********** Begin Enum UNISSupport ***************************************************************
#define FOREACH_ENUM_UNISSUPPORT(op) \
	op(UNISSupport::Supported) \
	op(UNISSupport::NotSupported) 

enum class UNISSupport : uint8;
template<> struct TIsUEnumClass<UNISSupport> { enum { Value = true }; };
template<> UE_NODEBUG NISBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<UNISSupport>();
// ********** End Enum UNISSupport *****************************************************************

// ********** Begin Enum UNISMode ******************************************************************
#define FOREACH_ENUM_UNISMODE(op) \
	op(UNISMode::Off) \
	op(UNISMode::UltraQuality) \
	op(UNISMode::Quality) \
	op(UNISMode::Balanced) \
	op(UNISMode::Performance) \
	op(UNISMode::Custom) 

enum class UNISMode : uint8;
template<> struct TIsUEnumClass<UNISMode> { enum { Value = true }; };
template<> UE_NODEBUG NISBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<UNISMode>();
// ********** End Enum UNISMode ********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
