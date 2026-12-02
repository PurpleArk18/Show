// Copyright to Andres Echeverri 2023

#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"

#define MAKETAG(Name) UGameplayTagsManager::Get().AddNativeGameplayTag(FName(Name));
/**
 * 
 */
struct FSGameplayTags
{
public:
	static const FSGameplayTags& Get() { return GameplayTags; }
	static void InitializeGameplayTags();

	FGameplayTag Input_Move;
	FGameplayTag Input_Look;
	FGameplayTag Input_Run;
	FGameplayTag Input_Crouch;
	FGameplayTag Input_Jump;
	FGameplayTag Input_Interact;
	FGameplayTag Input_Pause;
	FGameplayTag Input_PrimaryAction;
	FGameplayTag Input_SecondaryAction;
	FGameplayTag Input_Inventory;


	FGameplayTag Attributes_Primary_Health;
	FGameplayTag Attributes_Primary_MaxHealth;
	FGameplayTag Attributes_Primary_Mana;
	FGameplayTag Attributes_Primary_MaxMana;
	FGameplayTag Attributes_Primary_Damage;
	FGameplayTag Attributes_Primary_Defence;
	FGameplayTag Attributes_Primary_Speed;

	FGameplayTag Attributes_Secondary_Armor;
	FGameplayTag Attributes_Secondary_Vitality;
	FGameplayTag Attributes_Secondary_Strength;
	FGameplayTag Attributes_Secondary_Dexterity;
	FGameplayTag Attributes_Secondary_Resilience;

	FGameplayTag Abilities_Projectile;
	FGameplayTag Abilities_Projectile_Basic;
	FGameplayTag Abilities_Projectile_BlackHole;
	FGameplayTag Abilities_Projectile_Teleport;
	FGameplayTag Abilities_Projectile_Explosive;

	FGameplayTag Status_InCooldown;

	FGameplayTag Items_Weapon;
	FGameplayTag Items_Weapon_Sword_WoodenSword;
	FGameplayTag Items_Weapon_Sword_IronSword;
	FGameplayTag Items_Weapon_Sword_SteelSword;
	FGameplayTag Items_Armor;
	FGameplayTag Items_Armor_LeatherArmor;
	FGameplayTag Items_Armor_IronArmor;
	FGameplayTag Items_Armor_SteelArmor;
	FGameplayTag Items_Potion;
	FGameplayTag Items_Potion_Health_Small_SmallHealthPotion ;
	FGameplayTag Items_Potion_Health_Medium_MediumHealthPotion;
	FGameplayTag Items_Potion_Health_Large_LargeHealthPotion;
	FGameplayTag Items_Potion_Health_Maximum_MaximumHealthPotion;
	FGameplayTag Items_Potion_Mana_Small_SmallManaPotion;
	FGameplayTag Items_Potion_Mana_Medium_MediumManaPotion;
	FGameplayTag Items_Potion_Mana_Large_LargeManaPotion;
	FGameplayTag Items_Potion_Mana_Maximum_MaximumManaPotion;
	FGameplayTag Items_Shield;
	FGameplayTag Items_Shield_WoodenShield;
	FGameplayTag Items_Shield_IronShield;
	FGameplayTag Items_Shield_SteelShield;
	FGameplayTag Items_Helmet;
	FGameplayTag Items_Helmet_LeatherHelmet;
	FGameplayTag Items_Helmet_IronHelmet;
	FGameplayTag Items_Helmet_SteelHelmet;
	FGameplayTag Items_Ring;
	FGameplayTag Items_Ring_SilverRing;
	FGameplayTag Items_Ring_GoldRing;
	FGameplayTag Items_Amulet;
	FGameplayTag Items_Amulet_SilverAmulet;
	FGameplayTag Items_Amulet_GoldAmulet;

private:

	static FSGameplayTags GameplayTags;

};
