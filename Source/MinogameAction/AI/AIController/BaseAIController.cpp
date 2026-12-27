#include "BaseAIController.h"
#include "Engine/TargetPoint.h"
#include "../../Util/ActorCollector.h"
#include "Navigation/PathFollowingComponent.h"
#include "Kismet/GameplayStatics.h"
#include "../../Util/DebugUtil.h"
#include "../../AI/AIRoute/AIRoute.h"

void ABaseAIController::OnPossess(APawn* InPawn)
{
    Super::OnPossess(InPawn);

    // OnPossessはワールドが立ち上がる途中で呼ばれてて、
    // その時点ではNavigationSystemがまだナビデータを登録し終わってないので
    // 1Tickずらす
    GetWorldTimerManager().SetTimerForNextTick(
        this,
        &ABaseAIController::CommandMoveToTargetPoint
    );
}

void ABaseAIController::CommandMoveToTargetPoint()
{
    // 設定されてないので何もしない
    if (!m_pAIRoute) {
        return;
    }
    AActor* pTargetPoint = m_pAIRoute->pGetTargetPoint(m_nRouteIndex);

    if (!pTargetPoint) {
        DebugUtil::Assert(false, "ターゲットポイントが撮れませんでした");
        return;
    }

    // ナビメッシュ経路で移動（AcceptanceRadius=50cm手前で到着扱い）
    EPathFollowingRequestResult::Type eResult = MoveToActor(pTargetPoint, 50.0f);

}

void ABaseAIController::OnMoveCompleted(
    FAIRequestID RequestID,
    const FPathFollowingResult& Result
)
{
    Super::OnMoveCompleted(RequestID, Result);


    // 設定されてないので何もしない
    if (!m_pAIRoute) {
        return;
    }
    int nRouteNum = m_pAIRoute->GetArrayNum();

    if (Result.Code == EPathFollowingResult::Success) {
        m_nRouteIndex++;
        if (m_nRouteIndex >= nRouteNum) {// 巡回しきったら最初のTPに戻る
            m_nRouteIndex = 0;
        }
        CommandMoveToTargetPoint();// 次のTPへ移動命令
    }
}

