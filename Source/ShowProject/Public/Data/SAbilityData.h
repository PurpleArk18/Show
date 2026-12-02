// Copyright to Andres Echeverri 2026

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include  "GameplayTagContainer.h"
#include "SAbilityData.generated.h"

class USGameplayAbility;
class UTexture2D;
/**
 * 
 */
UCLASS()
class SHOWPROJECT_API USAbilityData : public UDataAsset
{
	GENERATED_BODY()

public:

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability")
	TSubclassOf<class USGameplayAbility> AbilityClass;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability")
	FGameplayTag AbilityTag;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Ability")
	TObjectPtr<UTexture2D> AbilityIcon;
	
};
