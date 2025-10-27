
#include "FGFaucetHologram.h"

void AFGFaucetHologram::SetHologramLocationAndRotation(const FHitResult& hitResult)
{
    AActor* hitActor = hitResult.GetActor();
    if (hitActor)
    {
        FRotator rotation = FRotator(0, (GetScrollRotateValue() / 10 * 15) % 360, 0);
        FVector hitPosition = hitResult.Location;                   // the precise position where the Mouse is Pointing at
        FVector hitActorPosition = hitActor->GetActorLocation();    // the Position of the Actor the Mouse is Pointing At

        long double newPositionX = hitActorPosition.X - (roundl((hitActorPosition.X - hitPosition.X) / mGridSnapSize) * mGridSnapSize);
        long double newPositionY = hitActorPosition.Y - (roundl((hitActorPosition.Y - hitPosition.Y) / mGridSnapSize) * mGridSnapSize);
        long double newPositionZ = hitActorPosition.Z - (roundl((hitActorPosition.Z - hitPosition.Z) / mGridSnapSize) * mGridSnapSize);

        // the new position is the difference from actor to hit position rounded to a grid
        FVector newPosition = FVector(newPositionX, newPositionY, newPositionZ);

        // offset z position depending at where we are aiming
        float offset = 75;

        if(hitResult.ImpactNormal.Z >= 0.75)
            offset *= 1;
        else if(hitResult.ImpactNormal.Z <= -0.75)
            offset *= -1;
    
        SetActorLocationAndRotation(newPosition + (GetActorUpVector() * offset), hitActor->GetActorRotation() + rotation);
    }
    else
    {
        Super::SetHologramLocationAndRotation(hitResult);
    }
}

bool AFGFaucetHologram::CanNudgeHologram() const
{
    return true;
}

bool AFGFaucetHologram::TrySnapToActor(const FHitResult& hitResult)
{
    AActor* hitActor = hitResult.GetActor();
    if (hitActor)
    {
        
    }

    return Super::TrySnapToActor(hitResult);
}
