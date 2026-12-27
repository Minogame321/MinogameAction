#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ItemInterface.generated.h"

UINTERFACE(MinimalAPI)
// 触れたらON/OFFを切り替えるインターフェイス
class UItemInterface : public UInterface
{
	GENERATED_BODY()
};

class IItemInterface
{
	GENERATED_BODY()

public:
	// プレイヤが触れた際の処理
	virtual void PlayerInteraction() = 0;
};
