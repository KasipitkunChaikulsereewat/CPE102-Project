// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "StreamlineLibraryReflex.h"

#ifdef STREAMLINEREFLEXBLUEPRINT_StreamlineLibraryReflex_generated_h
#error "StreamlineLibraryReflex.generated.h already included, missing '#pragma once' in StreamlineLibraryReflex.h"
#endif
#define STREAMLINEREFLEXBLUEPRINT_StreamlineLibraryReflex_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EStreamlineFeatureSupport : uint8;
enum class EStreamlineReflexMode : uint8;

// ********** Begin Class UStreamlineLibraryReflex *************************************************
#define FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h_43_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetRenderLatencyInMs); \
	DECLARE_FUNCTION(execGetGameLatencyInMs); \
	DECLARE_FUNCTION(execGetGameToRenderLatencyInMs); \
	DECLARE_FUNCTION(execGetDefaultReflexMode); \
	DECLARE_FUNCTION(execGetSupportedReflexModes); \
	DECLARE_FUNCTION(execIsReflexModeSupported); \
	DECLARE_FUNCTION(execGetReflexMode); \
	DECLARE_FUNCTION(execSetReflexMode); \
	DECLARE_FUNCTION(execQueryReflexSupport); \
	DECLARE_FUNCTION(execIsReflexSupported);


struct Z_Construct_UClass_UStreamlineLibraryReflex_Statics;
STREAMLINEREFLEXBLUEPRINT_API UClass* Z_Construct_UClass_UStreamlineLibraryReflex(ETypeConstructPhase);

#define FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h_43_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UStreamlineLibraryReflex_Statics; \
	friend STREAMLINEREFLEXBLUEPRINT_API UClass* ::Z_Construct_UClass_UStreamlineLibraryReflex(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UStreamlineLibraryReflex, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/StreamlineReflexBlueprint"), Z_Construct_UClass_UStreamlineLibraryReflex) \
	DECLARE_SERIALIZER(UStreamlineLibraryReflex)


#define FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h_43_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	STREAMLINEREFLEXBLUEPRINT_API UStreamlineLibraryReflex(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UStreamlineLibraryReflex(UStreamlineLibraryReflex&&) = delete; \
	UStreamlineLibraryReflex(const UStreamlineLibraryReflex&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(STREAMLINEREFLEXBLUEPRINT_API, UStreamlineLibraryReflex); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UStreamlineLibraryReflex); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UStreamlineLibraryReflex) \
	STREAMLINEREFLEXBLUEPRINT_API virtual ~UStreamlineLibraryReflex();


#define FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h_39_PROLOG
#define FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h_43_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h_43_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h_43_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h_43_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UStreamlineLibraryReflex;

// ********** End Class UStreamlineLibraryReflex ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_StreamlineReflex_Source_StreamlineReflexBlueprint_Public_StreamlineLibraryReflex_h

// ********** Begin Enum EStreamlineReflexMode *****************************************************
#define FOREACH_ENUM_ESTREAMLINEREFLEXMODE(op) \
	op(EStreamlineReflexMode::Off) \
	op(EStreamlineReflexMode::Enabled) \
	op(EStreamlineReflexMode::Boost) 

enum class EStreamlineReflexMode : uint8;
template<> struct TIsUEnumClass<EStreamlineReflexMode> { enum { Value = true }; };
template<> UE_NODEBUG STREAMLINEREFLEXBLUEPRINT_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineReflexMode>();
// ********** End Enum EStreamlineReflexMode *******************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
