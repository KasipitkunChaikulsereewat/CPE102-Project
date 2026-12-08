using UnrealBuildTool;

public class CPE67Encounter : ModuleRules
{
    public CPE67Encounter(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        PublicDependencyModuleNames.AddRange(new[] { "Core", "CoreUObject", "Engine" });
        PrivateDependencyModuleNames.AddRange(new[] { "InputCore", "MediaAssets", "Slate", "SlateCore" });
    }
}
