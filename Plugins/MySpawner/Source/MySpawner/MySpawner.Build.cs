using UnrealBuildTool;

public class MySpawner : ModuleRules
{
	public MySpawner(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Kismet"
		});

		PrivateDependencyModuleNames.AddRange(new string[]
		{
		});

		PublicIncludePaths.AddRange(new string[]
		{
			ModuleDirectory + "/Public"
		});

		PrivateIncludePaths.AddRange(new string[]
		{
			ModuleDirectory + "/Private"
		});
	}
}

