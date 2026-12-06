// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MoviePipelineDLSSSetting.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeMoviePipelineDLSSSetting() {}

// ********** Begin Cross Module References ********************************************************
MOVIERENDERPIPELINECORE_API UClass* Z_Construct_UClass_UMoviePipelineViewFamilySetting(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_DLSSMoviePipelineSupport(ETypeConstructPhase);
DLSSMOVIEPIPELINESUPPORT_API UEnum* Z_Construct_UEnum_DLSSMoviePipelineSupport_EMoviePipelineDLSSQuality(ETypeConstructPhase);
DLSSMOVIEPIPELINESUPPORT_API UClass* Z_Construct_UClass_UMoviePipelineDLSSSetting(ETypeConstructPhase);
DLSSMOVIEPIPELINESUPPORT_API UClass* Z_Construct_UClass_UMoviePipelineDLSSSetting(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum EMoviePipelineDLSSQuality *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_DLSSMoviePipelineSupport_EMoviePipelineDLSSQuality_Statics
template<> DLSSMOVIEPIPELINESUPPORT_NON_ATTRIBUTED_API UEnum* StaticEnum<EMoviePipelineDLSSQuality>()
{
	return Z_Construct_UEnum_DLSSMoviePipelineSupport_EMoviePipelineDLSSQuality(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "EMoviePipelineDLSSQuality_Balanced.DisplayName", "Balanced" },
		{ "EMoviePipelineDLSSQuality_Balanced.Name", "EMoviePipelineDLSSQuality_Balanced" },
		{ "EMoviePipelineDLSSQuality_DLAA.DisplayName", "DLAA" },
		{ "EMoviePipelineDLSSQuality_DLAA.Name", "EMoviePipelineDLSSQuality_DLAA" },
		{ "EMoviePipelineDLSSQuality_Performance.DisplayName", "Performance" },
		{ "EMoviePipelineDLSSQuality_Performance.Name", "EMoviePipelineDLSSQuality_Performance" },
		{ "EMoviePipelineDLSSQuality_Quality.DisplayName", "Quality" },
		{ "EMoviePipelineDLSSQuality_Quality.Name", "EMoviePipelineDLSSQuality_Quality" },
		{ "EMoviePipelineDLSSQuality_UltraPerformance.DisplayName", "Ultra Performance" },
		{ "EMoviePipelineDLSSQuality_UltraPerformance.Name", "EMoviePipelineDLSSQuality_UltraPerformance" },
		{ "EMoviePipelineDLSSQuality_UltraQuality.DisplayName", "Ultra Quality" },
		{ "EMoviePipelineDLSSQuality_UltraQuality.Name", "EMoviePipelineDLSSQuality_UltraQuality" },
		{ "ModuleRelativePath", "Public/MoviePipelineDLSSSetting.h" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EMoviePipelineDLSSQuality_DLAA", (int64)EMoviePipelineDLSSQuality_DLAA },
		{ "EMoviePipelineDLSSQuality_UltraQuality", (int64)EMoviePipelineDLSSQuality_UltraQuality },
		{ "EMoviePipelineDLSSQuality_Quality", (int64)EMoviePipelineDLSSQuality_Quality },
		{ "EMoviePipelineDLSSQuality_Balanced", (int64)EMoviePipelineDLSSQuality_Balanced },
		{ "EMoviePipelineDLSSQuality_Performance", (int64)EMoviePipelineDLSSQuality_Performance },
		{ "EMoviePipelineDLSSQuality_UltraPerformance", (int64)EMoviePipelineDLSSQuality_UltraPerformance },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_DLSSMoviePipelineSupport,
	nullptr,
	"EMoviePipelineDLSSQuality",
	"EMoviePipelineDLSSQuality",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::Regular,
	(uint8)UEnum::EUnderlyingType::int32,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_EMoviePipelineDLSSQuality;
UEnum* Z_Construct_UEnum_DLSSMoviePipelineSupport_EMoviePipelineDLSSQuality(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_EMoviePipelineDLSSQuality.OuterSingleton)
		{
			ZRIE_EMoviePipelineDLSSQuality.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_DLSSMoviePipelineSupport_EMoviePipelineDLSSQuality, (UObject*)Z_Construct_UPackage__Script_DLSSMoviePipelineSupport(ETypeConstructPhase::Outer), TEXT("EMoviePipelineDLSSQuality"));
		}
		return ZRIE_EMoviePipelineDLSSQuality.OuterSingleton;
	}
	if (!ZRIE_EMoviePipelineDLSSQuality.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_EMoviePipelineDLSSQuality.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_EMoviePipelineDLSSQuality.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum EMoviePipelineDLSSQuality ***************************************************

// ********** Begin Class UMoviePipelineDLSSSetting ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UMoviePipelineDLSSSetting_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MoviePipelineDLSSSetting.h" },
		{ "ModuleRelativePath", "Public/MoviePipelineDLSSSetting.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DLSSQuality_MetaData[] = {
		{ "Category", "DLSS/DLAA settings" },
		{ "Comment", "/** DLSS/DLAA quality setting */" },
		{ "DisplayName", "DLSS Quality" },
		{ "ModuleRelativePath", "Public/MoviePipelineDLSSSetting.h" },
		{ "ToolTip", "DLSS/DLAA quality setting" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMoviePipelineDLSSSetting constinit property declarations ****************
	static const UECodeGen_Private::FBytePropertyParams NewProp_DLSSQuality;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMoviePipelineDLSSSetting constinit property declarations ******************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMoviePipelineDLSSSetting>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UMoviePipelineDLSSSetting Property Definitions ***************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_DLSSQuality = { "DLSSQuality", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, STRUCT_OFFSET(UMoviePipelineDLSSSetting, DLSSQuality), Z_Construct_UEnum_DLSSMoviePipelineSupport_EMoviePipelineDLSSQuality, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DLSSQuality_MetaData), NewProp_DLSSQuality_MetaData) }; // b6cbffe1a5bc3be1c360fb1df01b41d4ebd2c166
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DLSSQuality,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UMoviePipelineDLSSSetting Property Definitions *****************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UMoviePipelineViewFamilySetting,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_DLSSMoviePipelineSupport,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UMoviePipelineDLSSSetting,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UMoviePipelineDLSSSetting;
UClass* Z_Construct_UClass_UMoviePipelineDLSSSetting(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UMoviePipelineDLSSSetting;
		if (!Z_Registration_Info_UClass_UMoviePipelineDLSSSetting.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("MoviePipelineDLSSSetting"),
				Z_Registration_Info_UClass_UMoviePipelineDLSSSetting.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UMoviePipelineDLSSSetting.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UMoviePipelineDLSSSetting.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMoviePipelineDLSSSetting.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UMoviePipelineDLSSSetting.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMoviePipelineDLSSSetting);
UMoviePipelineDLSSSetting::~UMoviePipelineDLSSSetting() {}
// ********** End Class UMoviePipelineDLSSSetting **************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_MoviePipelineDLSSSetting_h__Script_DLSSMoviePipelineSupport_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_DLSSMoviePipelineSupport_EMoviePipelineDLSSQuality, TEXT("EMoviePipelineDLSSQuality"), &ZRIE_EMoviePipelineDLSSQuality, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3066822625U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMoviePipelineDLSSSetting, TEXT("UMoviePipelineDLSSSetting"), &Z_Registration_Info_UClass_UMoviePipelineDLSSSetting, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMoviePipelineDLSSSetting), 2679368093U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_MoviePipelineDLSSSetting_h__Script_DLSSMoviePipelineSupport_adda33c2a19a655607d91304fb3f31d98d1350be{
	TEXT("/Script/DLSSMoviePipelineSupport"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
