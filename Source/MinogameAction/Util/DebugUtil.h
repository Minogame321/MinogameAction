#pragma once


#include "CoreMinimal.h"

class AController;

namespace DebugUtil
{
	// start:画面上に、渡されたMsgを表示
	void Print(const FString& Msg);

	// 引数付きのPrint
	template<typename FmtType, typename... Args>
	void PrintWithArg(const FmtType& Format, Args... args) {
#if !UE_BUILD_SHIPPING
		Print(FString::Printf(Format, args...));
#endif
	}

	//end:画面上に、渡されたMsgを表示

	// start:押されてるコントローラー表示
	void PrintPushedControllerButton(AController* pController);
	// end:押されてるコントローラー表示

	void Assert(bool bnotAssert, const FString AssertString);
}