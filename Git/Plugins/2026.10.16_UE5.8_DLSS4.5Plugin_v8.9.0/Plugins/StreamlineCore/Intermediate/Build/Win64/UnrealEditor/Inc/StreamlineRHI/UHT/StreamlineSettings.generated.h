// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "StreamlineSettings.h"

#ifdef STREAMLINERHI_StreamlineSettings_generated_h
#error "StreamlineSettings.generated.h already included, missing '#pragma once' in StreamlineSettings.h"
#endif
#define STREAMLINERHI_StreamlineSettings_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UStreamlineOverrideSettings **********************************************
struct Z_Construct_UClass_UStreamlineOverrideSettings_Statics;
STREAMLINERHI_API UClass* Z_Construct_UClass_UStreamlineOverrideSettings(ETypeConstructPhase);

#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_30_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UStreamlineOverrideSettings_Statics; \
	friend STREAMLINERHI_API UClass* ::Z_Construct_UClass_UStreamlineOverrideSettings(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UStreamlineOverrideSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_ProjectUserConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/StreamlineRHI"), Z_Construct_UClass_UStreamlineOverrideSettings) \
	DECLARE_SERIALIZER(UStreamlineOverrideSettings)


#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_30_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	STREAMLINERHI_API UStreamlineOverrideSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UStreamlineOverrideSettings(UStreamlineOverrideSettings&&) = delete; \
	UStreamlineOverrideSettings(const UStreamlineOverrideSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(STREAMLINERHI_API, UStreamlineOverrideSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UStreamlineOverrideSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UStreamlineOverrideSettings) \
	STREAMLINERHI_API virtual ~UStreamlineOverrideSettings();


#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_27_PROLOG
#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_30_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_30_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UStreamlineOverrideSettings;

// ********** End Class UStreamlineOverrideSettings ************************************************

// ********** Begin Class UStreamlineSettings ******************************************************
struct Z_Construct_UClass_UStreamlineSettings_Statics;
STREAMLINERHI_API UClass* Z_Construct_UClass_UStreamlineSettings(ETypeConstructPhase);

#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_66_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UStreamlineSettings_Statics; \
	friend STREAMLINERHI_API UClass* ::Z_Construct_UClass_UStreamlineSettings(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UStreamlineSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/StreamlineRHI"), Z_Construct_UClass_UStreamlineSettings) \
	DECLARE_SERIALIZER(UStreamlineSettings)


#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_66_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	STREAMLINERHI_API UStreamlineSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UStreamlineSettings(UStreamlineSettings&&) = delete; \
	UStreamlineSettings(const UStreamlineSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(STREAMLINERHI_API, UStreamlineSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UStreamlineSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UStreamlineSettings) \
	STREAMLINERHI_API virtual ~UStreamlineSettings();


#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_63_PROLOG
#define FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_66_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_66_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h_66_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UStreamlineSettings;

// ********** End Class UStreamlineSettings ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h

// ********** Begin Enum EStreamlineSettingOverride ************************************************
#define FOREACH_ENUM_ESTREAMLINESETTINGOVERRIDE(op) \
	op(EStreamlineSettingOverride::Enabled) \
	op(EStreamlineSettingOverride::Disabled) \
	op(EStreamlineSettingOverride::UseProjectSettings) 

enum class EStreamlineSettingOverride : uint8;
template<> struct TIsUEnumClass<EStreamlineSettingOverride> { enum { Value = true }; };
template<> UE_NODEBUG STREAMLINERHI_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineSettingOverride>();
// ********** End Enum EStreamlineSettingOverride **************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
