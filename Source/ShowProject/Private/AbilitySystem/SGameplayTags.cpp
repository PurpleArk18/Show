// Copyright to Andres Echeverri 2023


#include "AbilitySystem/SGameplayTags.h"

#include "GameplayTagsManager.h"

FSGameplayTags FSGameplayTags::GameplayTags;

void FSGameplayTags::InitializeGameplayTags()
{
	GameplayTags.Input_Move = MAKETAG("Input.Move");
	GameplayTags.Input_Look = MAKETAG("Input.Look");
	GameplayTags.Input_Run = MAKETAG("Input.Run");
	GameplayTags.Input_Jump = MAKETAG("Input.Jump");
	GameplayTags.Input_Crouch = MAKETAG("Input.Crouch");
	GameplayTags.Input_Interact = MAKETAG("Input.Interact");
	GameplayTags.Input_Pause = MAKETAG("Input.Pause");
	GameplayTags.Input_PrimaryAction = MAKETAG("Input.PrimaryAction");
	GameplayTags.Input_SecondaryAction = MAKETAG("Input.SecondaryAction");
	GameplayTags.Input_Inventory = MAKETAG("Input.Inventory");

	GameplayTags.Attributes_Primary_Health = MAKETAG("Attributes.Primary.Health");
	GameplayTags.Attributes_Primary_MaxHealth = MAKETAG("Attributes.Primary.MaxHealth");
	GameplayTags.Attributes_Primary_Mana = MAKETAG("Attributes.Primary.Mana");
	GameplayTags.Attributes_Primary_MaxMana = MAKETAG("Attributes.Primary.MaxMana");
	GameplayTags.Attributes_Primary_Damage = MAKETAG("Attributes.Primary.Damage");
	GameplayTags.Attributes_Primary_Defence = MAKETAG("Attributes.Primary.Defence");
	GameplayTags.Attributes_Primary_Speed = MAKETAG("Attributes.Primary.Speed");

	GameplayTags.Attributes_Secondary_Armor = MAKETAG("Attributes.Secondary.Armor");
	GameplayTags.Attributes_Secondary_Vitality = MAKETAG("Attributes.Secondary.Vitality");
	GameplayTags.Attributes_Secondary_Strength = MAKETAG("Attributes.Secondary.Strength");
	GameplayTags.Attributes_Secondary_Dexterity = MAKETAG("Attributes.Secondary.Dexterity");
	GameplayTags.Attributes_Secondary_Resilience = MAKETAG("Attributes.Secondary.Resilience");

	GameplayTags.Abilities_Projectile = MAKETAG("Abilities.Projectile");
	GameplayTags.Abilities_Projectile_Basic = MAKETAG("Abilities.Projectile.Basic");
	GameplayTags.Abilities_Projectile_BlackHole = MAKETAG("Abilities.Projectile.BlackHole");
	GameplayTags.Abilities_Projectile_Teleport = MAKETAG("Abilities.Projectile.Teleport");
	GameplayTags.Abilities_Projectile_Explosive = MAKETAG("Abilities.Projectile.Explosive");

	GameplayTags.Status_InCooldown = MAKETAG("Status.InCooldown");
	GameplayTags.Items_Weapon = MAKETAG("Items.Weapon");
	GameplayTags.Items_Weapon_Sword_WoodenSword = MAKETAG("Items.Weapon.Sword.WoodenSword");
	GameplayTags.Items_Weapon_Sword_IronSword = MAKETAG("Items.Weapon.Sword.IronSword");
	GameplayTags.Items_Weapon_Sword_SteelSword = MAKETAG("Items.Weapon.Sword.SteelSword");
	GameplayTags.Items_Armor = MAKETAG("Items.Armor");
	GameplayTags.Items_Armor_LeatherArmor = MAKETAG("Items.Armor.LeatherArmor");
	GameplayTags.Items_Armor_IronArmor = MAKETAG("Items.Armor.IronArmor");
	GameplayTags.Items_Armor_SteelArmor = MAKETAG("Items.Armor.SteelArmor");
	GameplayTags.Items_Potion = MAKETAG("Items.Potion");
	GameplayTags.Items_Potion_Health_Small_SmallHealthPotion = MAKETAG("Items.Potion.Health.Small.SmallHealthPotion");
	GameplayTags.Items_Potion_Health_Medium_MediumHealthPotion = MAKETAG("Items.Potion.Health.Medium.MediumHealthPotion");
	GameplayTags.Items_Potion_Health_Large_LargeHealthPotion = MAKETAG("Items.Potion.Health.Large.LargeHealthPotion");
	GameplayTags.Items_Potion_Health_Maximum_MaximumHealthPotion = MAKETAG("Items.Potion.Health.Maximum.MaximumHealthPotion");
	GameplayTags.Items_Potion_Mana_Small_SmallManaPotion = MAKETAG("Items.Potion.Mana.Small.SmallManaPotion");
	GameplayTags.Items_Potion_Mana_Medium_MediumManaPotion = MAKETAG("Items.Potion.Mana.Medium.MediumManaPotion");
	GameplayTags.Items_Potion_Mana_Large_LargeManaPotion = MAKETAG("Items.Potion.Mana.Large.LargeManaPotion");
	GameplayTags.Items_Potion_Mana_Maximum_MaximumManaPotion = MAKETAG("Items.Potion.Mana.Maximum.MaximumManaPotion");
	GameplayTags.Items_Shield = MAKETAG("Items.Shield");
	GameplayTags.Items_Shield_WoodenShield = MAKETAG("Items.Shield.WoodenShield");
	GameplayTags.Items_Shield_IronShield = MAKETAG("Items.Shield.IronShield");
	GameplayTags.Items_Shield_SteelShield = MAKETAG("Items.Shield.SteelShield");
	GameplayTags.Items_Helmet = MAKETAG("Items.Helmet");
	GameplayTags.Items_Helmet_LeatherHelmet = MAKETAG("Items.Helmet.LeatherHelmet");
	GameplayTags.Items_Helmet_IronHelmet = MAKETAG("Items.Helmet.IronHelmet");
	GameplayTags.Items_Helmet_SteelHelmet = MAKETAG("Items.Helmet.SteelHelmet");
	GameplayTags.Items_Ring = MAKETAG("Items.Ring");
	GameplayTags.Items_Ring_SilverRing = MAKETAG("Items.Ring.SilverRing");
	GameplayTags.Items_Ring_GoldRing = MAKETAG("Items.Ring.GoldRing");
	GameplayTags.Items_Amulet = MAKETAG("Items.Amulet");
	GameplayTags.Items_Amulet_SilverAmulet = MAKETAG("Items.Amulet.SilverAmulet");
	GameplayTags.Items_Amulet_GoldAmulet = MAKETAG("Items.Amulet.GoldAmulet");
}
