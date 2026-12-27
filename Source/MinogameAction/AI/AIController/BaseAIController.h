// BaseAIController.h
#pragma once
#include "CoreMinimal.h"
#include "AIController.h"
#include "BaseAIController.generated.h"

class AAIRoute;

UCLASS()
class ABaseAIController : public AAIController
{
    GENERATED_BODY()
public:
    virtual void OnPossess(APawn* InPawn) override;
    virtual void OnMoveCompleted(FAIRequestID RequestID, const FPathFollowingResult& Result) override;

    void  SetAIRoute(AAIRoute* pAIRoute) { m_pAIRoute = pAIRoute; };


private:
    // マップ内のターゲットポイントを探して移動開始
    void CommandMoveToTargetPoint();

    // 向かうTargetPoint
    UPROPERTY()
    AActor* m_pTargetPoint = nullptr;

    TObjectPtr<AAIRoute> m_pAIRoute = nullptr;
    
    INT m_nRouteIndex = 0;
};