// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "StreamlineSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeStreamlineSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_StreamlineRHI(ETypeConstructPhase);
STREAMLINERHI_API UEnum* Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride(ETypeConstructPhase);
STREAMLINERHI_API UClass* Z_Construct_UClass_UStreamlineOverrideSettings(ETypeConstructPhase);
STREAMLINERHI_API UClass* Z_Construct_UClass_UStreamlineSettings(ETypeConstructPhase);
STREAMLINERHI_API UClass* Z_Construct_UClass_UStreamlineOverrideSettings(ETypeConstructPhase);
STREAMLINERHI_API UClass* Z_Construct_UClass_UStreamlineSettings(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum EStreamlineSettingOverride ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride_Statics
template<> STREAMLINERHI_NON_ATTRIBUTED_API UEnum* StaticEnum<EStreamlineSettingOverride>()
{
	return Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Disabled.DisplayName", "False" },
		{ "Disabled.Name", "EStreamlineSettingOverride::Disabled" },
		{ "Enabled.DisplayName", "True" },
		{ "Enabled.Name", "EStreamlineSettingOverride::Enabled" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "UseProjectSettings.DisplayName", "Use project settings" },
		{ "UseProjectSettings.Name", "EStreamlineSettingOverride::UseProjectSettings" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EStreamlineSettingOverride::Enabled", (int64)EStreamlineSettingOverride::Enabled },
		{ "EStreamlineSettingOverride::Disabled", (int64)EStreamlineSettingOverride::Disabled },
		{ "EStreamlineSettingOverride::UseProjectSettings", (int64)EStreamlineSettingOverride::UseProjectSettings },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineRHI,
	nullptr,
	"EStreamlineSettingOverride",
	"EStreamlineSettingOverride",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_EStreamlineSettingOverride;
UEnum* Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_EStreamlineSettingOverride.OuterSingleton)
		{
			ZRIE_EStreamlineSettingOverride.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride, (UObject*)Z_Construct_UPackage__Script_StreamlineRHI(ETypeConstructPhase::Outer), TEXT("EStreamlineSettingOverride"));
		}
		return ZRIE_EStreamlineSettingOverride.OuterSingleton;
	}
	if (!ZRIE_EStreamlineSettingOverride.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_EStreamlineSettingOverride.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_EStreamlineSettingOverride.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum EStreamlineSettingOverride **************************************************

// ********** Begin Class UStreamlineOverrideSettings **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UStreamlineOverrideSettings_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "StreamlineSettings.h" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LoadDebugOverlayOverride_MetaData[] = {
		{ "Category", "General Settings (Local)" },
		{ "Comment", "/**\n\x09 * Load the Streamline debug overlay in non-Shipping configurations. Note that the overlay requires DLSS Frame Generation to be available.\n\x09 * Modifying this setting requires an editor restart to take effect. Saved to local user config only\n\x09 */" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "Load Debug Overlay" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Load the Streamline debug overlay in non-Shipping configurations. Note that the overlay requires DLSS Frame Generation to be available.\nModifying this setting requires an editor restart to take effect. Saved to local user config only" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AllowOTAUpdateOverride_MetaData[] = {
		{ "Category", "General Settings (Local)" },
		{ "Comment", "/** Allow OTA updates of Streamline features */" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "Allow OTA update" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Allow OTA updates of Streamline features" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnableDLSSFGInPlayInEditorViewportsOverride_MetaData[] = {
		{ "Category", "Editor (Local)" },
		{ "Comment", "/**\n\x09* Enable DLSS Frame Generation in New Editor Window Play In Editor mode.\n\x09* Saved to local user config only.\n\x09* Note: DLSS Frame Generation is not supported in editor viewports\n\x09 */" },
		{ "DisplayName", "Enable DLSS-FG in New Editor Window (PIE) mode" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Enable DLSS Frame Generation in New Editor Window Play In Editor mode.\nSaved to local user config only.\nNote: DLSS Frame Generation is not supported in editor viewports" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UseSlSetTagOverride_MetaData[] = {
		{ "Category", "Compatibility (Local)" },
		{ "Comment", "/** Use deprecated slSetTag instead of slSetTagForFrame.  Saved to local user config only **/" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "Use slSetTag (deprecated)" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Use deprecated slSetTag instead of slSetTagForFrame.  Saved to local user config only *" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UseSlateCallbacksForSwapchainTrackingOverride_MetaData[] = {
		{ "Category", "Compatibility (Local)" },
		{ "Comment", "/** Use Slate callbacks (OnSlateWindowDestroyed, OnPreResizeWindowBackBuffer) for swapchain tracking for DLSS-FG, instead of the DXGI swapchain proxy. Only supported for UE 5.7 and older. Saved to local user config only */" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "Use Slate callbacks for Swapchain tracking (deprecated)" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Use Slate callbacks (OnSlateWindowDestroyed, OnPreResizeWindowBackBuffer) for swapchain tracking for DLSS-FG, instead of the DXGI swapchain proxy. Only supported for UE 5.7 and older. Saved to local user config only" },
	};
#endif // WITH_METADATA

// ********** Begin Class UStreamlineOverrideSettings constinit property declarations **************
	static const UECodeGen_Private::FBytePropertyParams NewProp_LoadDebugOverlayOverride_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_LoadDebugOverlayOverride;
	static const UECodeGen_Private::FBytePropertyParams NewProp_AllowOTAUpdateOverride_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_AllowOTAUpdateOverride;
	static const UECodeGen_Private::FBytePropertyParams NewProp_EnableDLSSFGInPlayInEditorViewportsOverride_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_EnableDLSSFGInPlayInEditorViewportsOverride;
	static const UECodeGen_Private::FBytePropertyParams NewProp_UseSlSetTagOverride_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_UseSlSetTagOverride;
	static const UECodeGen_Private::FBytePropertyParams NewProp_UseSlateCallbacksForSwapchainTrackingOverride_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_UseSlateCallbacksForSwapchainTrackingOverride;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UStreamlineOverrideSettings constinit property declarations ****************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UStreamlineOverrideSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UStreamlineOverrideSettings Property Definitions *************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_LoadDebugOverlayOverride_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_LoadDebugOverlayOverride = { "LoadDebugOverlayOverride", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UStreamlineOverrideSettings, LoadDebugOverlayOverride), Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LoadDebugOverlayOverride_MetaData), NewProp_LoadDebugOverlayOverride_MetaData) }; // 5775f5b4a15c2154bbfeb8975f66ed7bfc3bc89e
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_AllowOTAUpdateOverride_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_AllowOTAUpdateOverride = { "AllowOTAUpdateOverride", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UStreamlineOverrideSettings, AllowOTAUpdateOverride), Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AllowOTAUpdateOverride_MetaData), NewProp_AllowOTAUpdateOverride_MetaData) }; // 5775f5b4a15c2154bbfeb8975f66ed7bfc3bc89e
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_EnableDLSSFGInPlayInEditorViewportsOverride_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_EnableDLSSFGInPlayInEditorViewportsOverride = { "EnableDLSSFGInPlayInEditorViewportsOverride", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UStreamlineOverrideSettings, EnableDLSSFGInPlayInEditorViewportsOverride), Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnableDLSSFGInPlayInEditorViewportsOverride_MetaData), NewProp_EnableDLSSFGInPlayInEditorViewportsOverride_MetaData) }; // 5775f5b4a15c2154bbfeb8975f66ed7bfc3bc89e
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_UseSlSetTagOverride_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_UseSlSetTagOverride = { "UseSlSetTagOverride", nullptr, (EPropertyFlags)0x0010040000004001, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UStreamlineOverrideSettings, UseSlSetTagOverride), Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UseSlSetTagOverride_MetaData), NewProp_UseSlSetTagOverride_MetaData) }; // 5775f5b4a15c2154bbfeb8975f66ed7bfc3bc89e
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_UseSlateCallbacksForSwapchainTrackingOverride_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_UseSlateCallbacksForSwapchainTrackingOverride = { "UseSlateCallbacksForSwapchainTrackingOverride", nullptr, (EPropertyFlags)0x0010040000004001, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UStreamlineOverrideSettings, UseSlateCallbacksForSwapchainTrackingOverride), Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UseSlateCallbacksForSwapchainTrackingOverride_MetaData), NewProp_UseSlateCallbacksForSwapchainTrackingOverride_MetaData) }; // 5775f5b4a15c2154bbfeb8975f66ed7bfc3bc89e
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LoadDebugOverlayOverride_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LoadDebugOverlayOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AllowOTAUpdateOverride_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AllowOTAUpdateOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EnableDLSSFGInPlayInEditorViewportsOverride_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EnableDLSSFGInPlayInEditorViewportsOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UseSlSetTagOverride_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UseSlSetTagOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UseSlateCallbacksForSwapchainTrackingOverride_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UseSlateCallbacksForSwapchainTrackingOverride,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UStreamlineOverrideSettings Property Definitions ***************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineRHI,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UStreamlineOverrideSettings,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x000800E4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UStreamlineOverrideSettings;
UClass* Z_Construct_UClass_UStreamlineOverrideSettings(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UStreamlineOverrideSettings;
		if (!Z_Registration_Info_UClass_UStreamlineOverrideSettings.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("StreamlineOverrideSettings"),
				Z_Registration_Info_UClass_UStreamlineOverrideSettings.InnerSingleton,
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
		return Z_Registration_Info_UClass_UStreamlineOverrideSettings.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UStreamlineOverrideSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UStreamlineOverrideSettings.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UStreamlineOverrideSettings.OuterSingleton;
}
#undef UHT_STATICS
UStreamlineOverrideSettings::UStreamlineOverrideSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UStreamlineOverrideSettings);
UStreamlineOverrideSettings::~UStreamlineOverrideSettings() {}
// ********** End Class UStreamlineOverrideSettings ************************************************

// ********** Begin Class UStreamlineSettings ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UStreamlineSettings_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "StreamlineSettings.h" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bLoadDebugOverlay_MetaData[] = {
		{ "Category", "General Settings" },
		{ "Comment", "/**\n * Load the Streamline debug overlay in non-Shipping configurations. Note that the overlay requires DLSS Frame Generation to be available.\n * This project wide setting can be locally overridden in the NVIDIA DLSS Frame Generation (Local) settings.\n * Modifying this setting requires an editor restart to take effect\n */" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "Load Debug Overlay" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Load the Streamline debug overlay in non-Shipping configurations. Note that the overlay requires DLSS Frame Generation to be available.\nThis project wide setting can be locally overridden in the NVIDIA DLSS Frame Generation (Local) settings.\nModifying this setting requires an editor restart to take effect" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAllowOTAUpdate_MetaData[] = {
		{ "Category", "General Settings" },
		{ "Comment", "/** Allow OTA updates of Streamline features */" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "Allow OTA update" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Allow OTA updates of Streamline features" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NVIDIANGXApplicationId_MetaData[] = {
		{ "Category", "General Settings" },
		{ "Comment", "/** By default the DLSS Frame Generation plugin uses the UE Project ID to initialize Streamline. In some cases NVIDIA might provide a separate NVIDIA Application ID, which should be put here. */" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "NVIDIA NGX Application ID" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "By default the DLSS Frame Generation plugin uses the UE Project ID to initialize Streamline. In some cases NVIDIA might provide a separate NVIDIA Application ID, which should be put here." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnableStreamlineD3D12_MetaData[] = {
		{ "Category", "General Settings" },
		{ "Comment", "/** Enable plugin features for D3D12, if the driver supports it at runtime */" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "Enable plugin features for the D3D12RHI" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Enable plugin features for D3D12, if the driver supports it at runtime" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnableStreamlineD3D11_MetaData[] = {
		{ "Category", "General Settings" },
		{ "Comment", "/** Enable plugin features for D3D11, if the driver supports it at runtime */" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "Enable plugin features for the D3D11RHI (Reflex only)" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Enable plugin features for D3D11, if the driver supports it at runtime" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnableDLSSFGInPlayInEditorViewports_MetaData[] = {
		{ "Category", "Editor" },
		{ "Comment", "/**\n\x09 * Enable DLSS Frame Generation in New Editor Window Play In Editor mode. Not supported for Network PIE with multiple floating PIE windows.\n\x09 * This project wide setting can be locally overridden in the NVIDIA DLSS Frame Generation (Local) settings.\n\x09 * Note: DLSS Frame Generation is not supported in editor viewports\n\x09 */" },
		{ "DisplayName", "Enable DLSS-FG in New Editor Window (PIE) mode" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Enable DLSS Frame Generation in New Editor Window Play In Editor mode. Not supported for Network PIE with multiple floating PIE windows.\nThis project wide setting can be locally overridden in the NVIDIA DLSS Frame Generation (Local) settings.\nNote: DLSS Frame Generation is not supported in editor viewports" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseSlSetTag_MetaData[] = {
		{ "Category", "Compatibility" },
		{ "Comment", "/** Use deprecated slSetTag instead of slSetTagForFrame.*/" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "Use slSetTag (deprecated)" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Use deprecated slSetTag instead of slSetTagForFrame." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseSlateCallbacksForSwapchainTracking_MetaData[] = {
		{ "Category", "Compatibility" },
		{ "Comment", "/** Use Slate callbacks (OnSlateWindowDestroyed, OnPreResizeWindowBackBuffer) for swapchain tracking for DLSS-FG, instead of the DXGI swapchain proxy. Only supported for UE 5.7 and older. */" },
		{ "ConfigRestartRequired", "TRUE" },
		{ "DisplayName", "Use Slate callbacks for Swapchain tracking (deprecated)" },
		{ "ModuleRelativePath", "Public/StreamlineSettings.h" },
		{ "ToolTip", "Use Slate callbacks (OnSlateWindowDestroyed, OnPreResizeWindowBackBuffer) for swapchain tracking for DLSS-FG, instead of the DXGI swapchain proxy. Only supported for UE 5.7 and older." },
	};
#endif // WITH_METADATA

// ********** Begin Class UStreamlineSettings constinit property declarations **********************
	static void NewProp_bLoadDebugOverlay_SetBit(void* Obj)
	{
		((UStreamlineSettings*)Obj)->bLoadDebugOverlay = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bLoadDebugOverlay;
	static void NewProp_bAllowOTAUpdate_SetBit(void* Obj)
	{
		((UStreamlineSettings*)Obj)->bAllowOTAUpdate = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAllowOTAUpdate;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NVIDIANGXApplicationId;
	static void NewProp_bEnableStreamlineD3D12_SetBit(void* Obj)
	{
		((UStreamlineSettings*)Obj)->bEnableStreamlineD3D12 = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableStreamlineD3D12;
	static void NewProp_bEnableStreamlineD3D11_SetBit(void* Obj)
	{
		((UStreamlineSettings*)Obj)->bEnableStreamlineD3D11 = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableStreamlineD3D11;
	static void NewProp_bEnableDLSSFGInPlayInEditorViewports_SetBit(void* Obj)
	{
		((UStreamlineSettings*)Obj)->bEnableDLSSFGInPlayInEditorViewports = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableDLSSFGInPlayInEditorViewports;
	static void NewProp_bUseSlSetTag_SetBit(void* Obj)
	{
		((UStreamlineSettings*)Obj)->bUseSlSetTag = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseSlSetTag;
	static void NewProp_bUseSlateCallbacksForSwapchainTracking_SetBit(void* Obj)
	{
		((UStreamlineSettings*)Obj)->bUseSlateCallbacksForSwapchainTracking = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseSlateCallbacksForSwapchainTracking;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UStreamlineSettings constinit property declarations ************************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UStreamlineSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UStreamlineSettings Property Definitions *********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bLoadDebugOverlay = { "bLoadDebugOverlay", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UStreamlineSettings), &UHT_STATICS::NewProp_bLoadDebugOverlay_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bLoadDebugOverlay_MetaData), NewProp_bLoadDebugOverlay_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bAllowOTAUpdate = { "bAllowOTAUpdate", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UStreamlineSettings), &UHT_STATICS::NewProp_bAllowOTAUpdate_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAllowOTAUpdate_MetaData), NewProp_bAllowOTAUpdate_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NVIDIANGXApplicationId = { "NVIDIANGXApplicationId", nullptr, (EPropertyFlags)0x0010040000004001, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UStreamlineSettings, NVIDIANGXApplicationId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NVIDIANGXApplicationId_MetaData), NewProp_NVIDIANGXApplicationId_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bEnableStreamlineD3D12 = { "bEnableStreamlineD3D12", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UStreamlineSettings), &UHT_STATICS::NewProp_bEnableStreamlineD3D12_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnableStreamlineD3D12_MetaData), NewProp_bEnableStreamlineD3D12_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bEnableStreamlineD3D11 = { "bEnableStreamlineD3D11", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UStreamlineSettings), &UHT_STATICS::NewProp_bEnableStreamlineD3D11_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnableStreamlineD3D11_MetaData), NewProp_bEnableStreamlineD3D11_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bEnableDLSSFGInPlayInEditorViewports = { "bEnableDLSSFGInPlayInEditorViewports", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UStreamlineSettings), &UHT_STATICS::NewProp_bEnableDLSSFGInPlayInEditorViewports_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnableDLSSFGInPlayInEditorViewports_MetaData), NewProp_bEnableDLSSFGInPlayInEditorViewports_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bUseSlSetTag = { "bUseSlSetTag", nullptr, (EPropertyFlags)0x0010040000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UStreamlineSettings), &UHT_STATICS::NewProp_bUseSlSetTag_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseSlSetTag_MetaData), NewProp_bUseSlSetTag_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bUseSlateCallbacksForSwapchainTracking = { "bUseSlateCallbacksForSwapchainTracking", nullptr, (EPropertyFlags)0x0010040000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UStreamlineSettings), &UHT_STATICS::NewProp_bUseSlateCallbacksForSwapchainTracking_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseSlateCallbacksForSwapchainTracking_MetaData), NewProp_bUseSlateCallbacksForSwapchainTracking_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bLoadDebugOverlay,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bAllowOTAUpdate,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NVIDIANGXApplicationId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bEnableStreamlineD3D12,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bEnableStreamlineD3D11,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bEnableDLSSFGInPlayInEditorViewports,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bUseSlSetTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bUseSlateCallbacksForSwapchainTracking,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UStreamlineSettings Property Definitions ***********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_StreamlineRHI,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UStreamlineSettings,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x000800A6u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UStreamlineSettings;
UClass* Z_Construct_UClass_UStreamlineSettings(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UStreamlineSettings;
		if (!Z_Registration_Info_UClass_UStreamlineSettings.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("StreamlineSettings"),
				Z_Registration_Info_UClass_UStreamlineSettings.InnerSingleton,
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
		return Z_Registration_Info_UClass_UStreamlineSettings.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UStreamlineSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UStreamlineSettings.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UStreamlineSettings.OuterSingleton;
}
#undef UHT_STATICS
UStreamlineSettings::UStreamlineSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UStreamlineSettings);
UStreamlineSettings::~UStreamlineSettings() {}
// ********** End Class UStreamlineSettings ********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h__Script_StreamlineRHI_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_StreamlineRHI_EStreamlineSettingOverride, TEXT("EStreamlineSettingOverride"), &ZRIE_EStreamlineSettingOverride, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1467348404U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UStreamlineOverrideSettings, TEXT("UStreamlineOverrideSettings"), &Z_Registration_Info_UClass_UStreamlineOverrideSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UStreamlineOverrideSettings), 434178907U) },
		{ Z_Construct_UClass_UStreamlineSettings, TEXT("UStreamlineSettings"), &Z_Registration_Info_UClass_UStreamlineSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UStreamlineSettings), 1535124772U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_StreamlineCore_Source_StreamlineRHI_Public_StreamlineSettings_h__Script_StreamlineRHI_b45d4e8ea5629f5c2145b3da3d6c7b2a95ac61c6{
	TEXT("/Script/StreamlineRHI"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
