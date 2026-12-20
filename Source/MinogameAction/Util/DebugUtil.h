#pragma once


#include "CoreMinimal.h"

namespace DebugUtil
{
	// 画面上に、渡されたMsgを表示
	void Print(
		const FString& Msg,
		const FColor& Color = FColor::MakeRandomColor(),
		int InKey = -1
	);

	void Print(
		const FString& Msg,
		const FString arg,
		const FColor& Color = FColor::MakeRandomColor(),
		int InKey = -1
	);
}