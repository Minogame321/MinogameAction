#include "DebugUtil.h"
#include "Engine/Engine.h"

namespace DebugUtil
{
	void Print(const FString& Msg, const FColor& Color, int InKey)
	{
		if (GEngine) {
			GEngine->AddOnScreenDebugMessage(
				InKey,
				7.f,
				Color,
				Msg
			);
		}
	}

	void Print(const FString& Msg, const FString arg, const FColor& Color, int InKey)
	{
		FString Message = FString::Printf(TEXT("%s %s"), *Msg, *arg);
		Print(Message, Color, InKey);
	}
}



