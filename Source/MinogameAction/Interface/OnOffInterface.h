#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "OnOffInterface.generated.h"

UINTERFACE(MinimalAPI)
// 触れたらON/OFFを切り替えるインターフェイス
class UOnOffInterface : public UInterface
{
	GENERATED_BODY()
};

class IOnOffInterface
{
	GENERATED_BODY()

public:
	virtual void ChangeFlag() = 0;
};
