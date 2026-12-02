// Copyright to Andres Echeverri 2023

#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "GameplayTagContainer.h"
#include "SGameInstance.generated.h"
class UDataAsset;
/**
 * 
 */
UCLASS()
class SHOWPROJECT_API USGameInstance : public UGameInstance
{
	GENERATED_BODY()
public:

	UPROPERTY(BlueprintReadOnly, Category = "GameInstance")
	TMap<FGameplayTag, TSoftObjectPtr<UDataAsset>> GameInstanceDataTables;
	
};
