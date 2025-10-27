

#pragma once

#include "CoreMinimal.h"
#include "Hologram/FGFactoryHologram.h"
#include "FGFaucetHologram.generated.h"

/**
 * 
 */
UCLASS()
class FAUCET_API AFGFaucetHologram : public AFGFactoryHologram
{
	GENERATED_BODY()
	
public:
	virtual void SetHologramLocationAndRotation(const FHitResult& hitResult) override;
	virtual bool CanNudgeHologram() const override;
	virtual bool TrySnapToActor(const FHitResult& hitResult) override;
};
