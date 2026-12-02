// Copyright to Andres Echeverri 2026


#include "Subsystems/SGameInstanceDataSubsystem.h"
#include "Engine/ObjectLibrary.h"
#include "Engine/DataAsset.h"

void USGameInstanceDataSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);

	UObjectLibrary::CreateLibrary(UDataAsset::StaticClass(), false, true);
}

void USGameInstanceDataSubsystem::Deinitialize()
{
	Super::Deinitialize();
}

void USGameInstanceDataSubsystem::SetDataTables(const TMap<FGameplayTag, TSoftObjectPtr<UDataAsset>>& NewData)
{
	GameInstanceDataTableMap = NewData;
}

UDataAsset* USGameInstanceDataSubsystem::GetDataTableByTag(const FGameplayTag& Tag) const
{
	const TSoftObjectPtr<UDataAsset>* Data = GameInstanceDataTableMap.Find(Tag);
	if (Data)
	{
		return Data->Get();
	}
	return nullptr;
}

