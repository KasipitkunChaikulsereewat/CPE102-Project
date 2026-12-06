// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MoviePipelineDLSSSetting.h"

#ifdef DLSSMOVIEPIPELINESUPPORT_MoviePipelineDLSSSetting_generated_h
#error "MoviePipelineDLSSSetting.generated.h already included, missing '#pragma once' in MoviePipelineDLSSSetting.h"
#endif
#define DLSSMOVIEPIPELINESUPPORT_MoviePipelineDLSSSetting_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UMoviePipelineDLSSSetting ************************************************
struct Z_Construct_UClass_UMoviePipelineDLSSSetting_Statics;
DLSSMOVIEPIPELINESUPPORT_API UClass* Z_Construct_UClass_UMoviePipelineDLSSSetting(ETypeConstructPhase);

#define FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_MoviePipelineDLSSSetting_h_33_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UMoviePipelineDLSSSetting_Statics; \
	friend DLSSMOVIEPIPELINESUPPORT_API UClass* ::Z_Construct_UClass_UMoviePipelineDLSSSetting(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UMoviePipelineDLSSSetting, UMoviePipelineViewFamilySetting, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DLSSMoviePipelineSupport"), Z_Construct_UClass_UMoviePipelineDLSSSetting) \
	DECLARE_SERIALIZER(UMoviePipelineDLSSSetting)


#define FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_MoviePipelineDLSSSetting_h_33_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UMoviePipelineDLSSSetting(UMoviePipelineDLSSSetting&&) = delete; \
	UMoviePipelineDLSSSetting(const UMoviePipelineDLSSSetting&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(DLSSMOVIEPIPELINESUPPORT_API, UMoviePipelineDLSSSetting); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMoviePipelineDLSSSetting); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMoviePipelineDLSSSetting) \
	DLSSMOVIEPIPELINESUPPORT_API virtual ~UMoviePipelineDLSSSetting();


#define FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_MoviePipelineDLSSSetting_h_30_PROLOG
#define FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_MoviePipelineDLSSSetting_h_33_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_MoviePipelineDLSSSetting_h_33_INCLASS_NO_PURE_DECLS \
	FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_MoviePipelineDLSSSetting_h_33_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UMoviePipelineDLSSSetting;

// ********** End Class UMoviePipelineDLSSSetting **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_MoviePipelineDLSSSetting_h

// ********** Begin Enum EMoviePipelineDLSSQuality *************************************************
#define FOREACH_ENUM_EMOVIEPIPELINEDLSSQUALITY(op) \
	op(EMoviePipelineDLSSQuality_DLAA) \
	op(EMoviePipelineDLSSQuality_UltraQuality) \
	op(EMoviePipelineDLSSQuality_Quality) \
	op(EMoviePipelineDLSSQuality_Balanced) \
	op(EMoviePipelineDLSSQuality_Performance) \
	op(EMoviePipelineDLSSQuality_UltraPerformance) 

enum EMoviePipelineDLSSQuality : int;
template<> UE_NODEBUG DLSSMOVIEPIPELINESUPPORT_NON_ATTRIBUTED_API UEnum* StaticEnum<EMoviePipelineDLSSQuality>();
// ********** End Enum EMoviePipelineDLSSQuality ***************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
