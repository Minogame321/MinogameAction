// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class MinogameAction : ModuleRules
{
	public MinogameAction(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(
			new string[] { 
				"Core", 
				"CoreUObject", 
				"Engine", 
				"InputCore", 
				"HeadMountedDisplay",
				"Slate",
				"SlateCore",
				"EnhancedInput",
                "AIModule",
				"NavigationSystem"
            }
			);
	}
}
