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
}