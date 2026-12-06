// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Graph/Nodes/MovieGraphDLSSRenderPassNode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeMovieGraphDLSSRenderPassNode() {}

// ********** Begin Cross Module References ********************************************************
MOVIERENDERPIPELINERENDERPASSES_API UClass* Z_Construct_UClass_UMovieGraphDeferredRenderPassNode(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_DLSSMoviePipelineSupport(ETypeConstructPhase);
DLSSMOVIEPIPELINESUPPORT_API UEnum* Z_Construct_UEnum_DLSSMoviePipelineSupport_EMoviePipelineDLSSQuality(ETypeConstructPhase);
DLSSMOVIEPIPELINESUPPORT_API UClass* Z_Construct_UClass_UMovieGraphDLSSRenderPassNode(ETypeConstructPhase);
DLSSMOVIEPIPELINESUPPORT_API UClass* Z_Construct_UClass_UMovieGraphDLSSRenderPassNode(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UMovieGraphDLSSRenderPassNode ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UMovieGraphDLSSRenderPassNode_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Movie Render Graph node that renders using the Deferred Renderer with DLSS/DLAA upscaling.\n * Add this node to a Movie Render Graph in place of (or alongside) the standard Deferred\n * Renderer node to enable DLSS upscaling during offline rendering.\n */" },
		{ "IncludePath", "Graph/Nodes/MovieGraphDLSSRenderPassNode.h" },
		{ "ModuleRelativePath", "Public/Graph/Nodes/MovieGraphDLSSRenderPassNode.h" },
		{ "ToolTip", "Movie Render Graph node that renders using the Deferred Renderer with DLSS/DLAA upscaling.\nAdd this node to a Movie Render Graph in place of (or alongside) the standard Deferred\nRenderer node to enable DLSS upscaling during offline rendering." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DLSSQuality_MetaData[] = {
		{ "Category", "DLSS/DLAA settings" },
		{ "Comment", "/** DLSS/DLAA quality preset used during rendering. */" },
		{ "DisplayName", "DLSS Quality" },
		{ "ModuleRelativePath", "Public/Graph/Nodes/MovieGraphDLSSRenderPassNode.h" },
		{ "ToolTip", "DLSS/DLAA quality preset used during rendering." },
	};
#endif // WITH_METADATA

// ********** Begin Class UMovieGraphDLSSRenderPassNode constinit property declarations ************
	static const UECodeGen_Private::FBytePropertyParams NewProp_DLSSQuality;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMovieGraphDLSSRenderPassNode constinit property declarations **************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMovieGraphDLSSRenderPassNode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UMovieGraphDLSSRenderPassNode Property Definitions ***********************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_DLSSQuality = { "DLSSQuality", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, STRUCT_OFFSET(UMovieGraphDLSSRenderPassNode, DLSSQuality), Z_Construct_UEnum_DLSSMoviePipelineSupport_EMoviePipelineDLSSQuality, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DLSSQuality_MetaData), NewProp_DLSSQuality_MetaData) }; // b6cbffe1a5bc3be1c360fb1df01b41d4ebd2c166
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DLSSQuality,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UMovieGraphDLSSRenderPassNode Property Definitions *************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UMovieGraphDeferredRenderPassNode,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_DLSSMoviePipelineSupport,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UMovieGraphDLSSRenderPassNode,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UMovieGraphDLSSRenderPassNode;
UClass* Z_Construct_UClass_UMovieGraphDLSSRenderPassNode(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UMovieGraphDLSSRenderPassNode;
		if (!Z_Registration_Info_UClass_UMovieGraphDLSSRenderPassNode.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("MovieGraphDLSSRenderPassNode"),
				Z_Registration_Info_UClass_UMovieGraphDLSSRenderPassNode.InnerSingleton,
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
		return Z_Registration_Info_UClass_UMovieGraphDLSSRenderPassNode.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UMovieGraphDLSSRenderPassNode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMovieGraphDLSSRenderPassNode.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UMovieGraphDLSSRenderPassNode.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMovieGraphDLSSRenderPassNode);
UMovieGraphDLSSRenderPassNode::~UMovieGraphDLSSRenderPassNode() {}
// ********** End Class UMovieGraphDLSSRenderPassNode **********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_Graph_Nodes_MovieGraphDLSSRenderPassNode_h__Script_DLSSMoviePipelineSupport_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMovieGraphDLSSRenderPassNode, TEXT("UMovieGraphDLSSRenderPassNode"), &Z_Registration_Info_UClass_UMovieGraphDLSSRenderPassNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMovieGraphDLSSRenderPassNode), 1710921637U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_DLSSMoviePipelineSupport_Source_DLSSMoviePipelineSupport_Public_Graph_Nodes_MovieGraphDLSSRenderPassNode_h__Script_DLSSMoviePipelineSupport_b35469533062f9d6f9d41d3d42ed6ccc9de0fcb5{
	TEXT("/Script/DLSSMoviePipelineSupport"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
