#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "SwitchableInterface.generated.h"

UINTERFACE(MinimalAPI)
// 触れたらON/OFFを切り替えるインターフェイス
class USwitchableInterface : public UInterface
{
	GENERATED_BODY()
};

class ISwitchableInterface
{
	GENERATED_BODY()

public:
	virtual void OnSwitchChanged(bool bSwitchOn) = 0;
	virtual bool IsSwitching() = 0;
};
