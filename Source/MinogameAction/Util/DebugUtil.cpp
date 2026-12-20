#include "DebugUtil.h"
#include "Engine/Engine.h"

namespace DebugUtil
{
	void Print(const FString& Msg)
	{
		if (GEngine) {
			GEngine->AddOnScreenDebugMessage(
				-1,
				7.f,
				FColor::Green,
				Msg
			);
		}
	}





	void PrintPushedControllerButton(AController* pController)
	{
		if (!pController) {
			Print("Assert DebugUtil PrintPushedControllerButton");
			return;
		}

		// ボタン
		APlayerController* PC = Cast<APlayerController>(pController);
		for (int32 i = 1; i <= 19; ++i) {
			// 実際のコントローラーは別でみなきゃいけない
			const FKey ButtonKey(*FString::Printf(TEXT("GenericUSBController_Button%d"), i));
			if (PC->IsInputKeyDown(ButtonKey)) {
				DebugUtil::PrintWithArg(TEXT("Pressed: %s"), *ButtonKey.ToString());
			}
		}


	}
}



