// Copyright to Andres Echeverri 2023

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Data/SItemsDataTypes.h"
#include "GameplayTagContainer.h"
#include "SInventoryComponent.generated.h"


UCLASS(ClassGroup=(Inventory), meta=(BlueprintSpawnableComponent))
class SHOWPROJECT_API USInventoryComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	USInventoryComponent();

	USInventoryComponent(TMap<FGameplayTag, int> StartItems);

protected:
	UPROPERTY(Replicated)
	int MaxCapacity;

	// Called when the game starts
	virtual void BeginPlay() override;

	TMap<FGameplayTag, int> ItemContainer = TMap<FGameplayTag, int>();

public:	

	void AddItem(FGameplayTag item);

	void RemoveItem(FGameplayTag item);

	bool HasItem(FGameplayTag item); 
	
	UFUNCTION(BlueprintCallable)
	int GetMaxCapacity() const;
	
	UFUNCTION(BlueprintCallable)
	int GetAvailableCapacity();

	UFUNCTION()
	void IncreaseMaxCapacity(int AmountToIncrease);

	UFUNCTION(BlueprintCallable)
	TMap<FGameplayTag, int> GetCurrentItems() const;
};
