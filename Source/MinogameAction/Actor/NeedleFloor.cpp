#include "NeedleFloor.h"
#include "../Util/DebugUtil.h"
#include "Kismet/GameplayStatics.h"


ANeedleFloor::ANeedleFloor()
{
}

ANeedleFloor::~ANeedleFloor()
{
}

void ANeedleFloor::DamageProcess(AActor* pReceiver)
{
	if (!pReceiver) {
		DebugUtil::Assert(false, "pReceiver がnull");
		return;
	}
	UGameplayStatics::ApplyDamage(pReceiver, 100.f, nullptr, this, UDamageType::StaticClass());
}
