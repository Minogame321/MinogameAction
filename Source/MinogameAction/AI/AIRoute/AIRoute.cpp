#include "AIRoute.h"
#include "../../Util/DebugUtil.h"

AAIRoute::AAIRoute()
{
    PrimaryActorTick.bCanEverTick = false;
}


AActor* AAIRoute::pGetTargetPoint(int nIndex)
{
    int ArrayNum = m_apRoutePointArray.Num();
    if ((nIndex < 0) || (nIndex >= ArrayNum)) {
        DebugUtil::Assert(false, "範囲外アクセス！");
        return nullptr;
    }

    return m_apRoutePointArray[nIndex];
}


int AAIRoute::GetArrayNum()
{
    return m_apRoutePointArray.Num();
}