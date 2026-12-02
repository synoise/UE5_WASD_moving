using UnrealBuildTool;

public class MySandBoxLevel : ModuleRules
{
	public MySandBoxLevel(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"NavigationSystem"
		});

		PrivateDependencyModuleNames.AddRange(new string[]
		{
		});
	}
}

