// Copyright to Andres Echeverri 2026

#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "GameplayTagContainer.h"
#include "SGameInstanceDataSubsystem.generated.h"

class UDataAsset;
/**
 * 
 */
UCLASS()
class SHOWPROJECT_API USGameInstanceDataSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()
public:

	virtual void Initialize(FSubsystemCollectionBase& Collection) override;
	virtual void Deinitialize() override;

	UPROPERTY(BlueprintReadOnly, Category = "GameInstanceDataSubsystem")
	TMap<FGameplayTag, TSoftObjectPtr<UDataAsset>> GameInstanceDataTableMap;

	UFUNCTION(BlueprintCallable, Category = "GameInstanceDataSubsystem")
	void SetDataTables(const TMap<FGameplayTag, TSoftObjectPtr<UDataAsset>>& NewData);

	UFUNCTION(BlueprintCallable, Category = "GameInstanceDataSubsystem")
	UDataAsset* GetDataTableByTag(const FGameplayTag& Tag) const;
};
