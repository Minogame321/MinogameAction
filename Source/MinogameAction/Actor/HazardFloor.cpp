#include "HazardFloor.h"
#include "../Util/DebugUtil.h"
#include "Kismet/GameplayStatics.h"


AHazardFloor::AHazardFloor()
{
}

AHazardFloor::~AHazardFloor()
{
}

void AHazardFloor::DamageProcess(AActor* pReceiver)
{
	if (!pReceiver) {
		DebugUtil::Assert(false, "pReceiver がnull");
		return;
	}
	UGameplayStatics::ApplyDamage(pReceiver, 100.f, nullptr, this, UDamageType::StaticClass());
}
