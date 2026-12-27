// Copyright Lewis Scrivens. All Rights Reserved.

using UnrealBuildTool;
using System.Collections.Generic;

public class TBImGuiExamplesTarget : TargetRules
{
	public TBImGuiExamplesTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.V8;
		IncludeOrderVersion = EngineIncludeOrderVersion.Unreal5_9;
		ExtraModuleNames.Add("TBImGuiExamples");
	}
}
