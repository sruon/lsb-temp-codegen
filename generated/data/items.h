// GENERATED from data/schemas/items.schema.json. Do not edit.
#pragma once

#include "common/cbasetypes.h"
#include "data/enums/ah_category.h"
#include "data/enums/element.h"
#include "data/enums/equip_slot.h"
#include "data/enums/furnishing_placement.h"
#include "data/enums/item_flag.h"
#include "data/enums/item_type.h"
#include "data/enums/job.h"
#include "data/enums/mod.h"
#include "data/enums/pet_type.h"
#include "data/enums/puppet_slot.h"
#include "data/enums/shield_size.h"
#include "data/enums/skill_type.h"
#include "data/enums/valid_target.h"

#include <string>
#include <vector>
#include <variant>

namespace xi::data
{

struct ItemWeaponData
{
    xi::SkillType Skill{};
    uint8         Subskill{};
    uint16        IlvlSkill{};
    uint16        IlvlParry{};
    uint16        IlvlMacc{};
    uint32        DmgType{};
    uint8         Hit{1};
    uint32        Delay{};
    int32         Damage{};
    uint16        UnlockPoints{};
};

struct ItemEquipmentData
{
    uint8                Level{};
    uint8                Ilvl{};
    std::vector<xi::Job> Jobs{};
    uint16               ModelId{};
    xi::ShieldSize       ShieldSize{};
    xi::EquipSlot        Slots{};
    xi::EquipSlot        Rslots{};
    uint16               RslotLook{};
    uint8                SuLevel{};
};

struct ItemUsableData
{
    xi::ValidTarget ValidTargets{};
    float           Activation{};
    uint16          Animation{};
    uint8           AnimationTime{};
    uint8           MaxCharges{};
    uint8           UseDelay{};
    uint32          ReuseDelay{};
    bool            Aoe{};
};

struct ItemFurnishingData
{
    uint8                   Storage{};
    uint16                  Moghancement{};
    xi::Element             Element{};
    uint8                   Aura{};
    xi::FurnishingPlacement Placement{};
    uint8                   SizeX{1};
    uint8                   SizeY{1};
    uint16                  Height{};
};

struct ItemPuppetData
{
    xi::PuppetSlot Slot{};
    uint32         Element{};
};

struct ItemNameData
{
    std::string En{};
    std::string Sort{};
    std::string Jp{};
};

struct ItemModData
{
    xi::Mod Id{};
    int16   Value{};
};

struct ItemModPetData
{
    xi::Mod     Id{};
    int16       Value{};
    xi::PetType PetType{};
};

struct ItemLatentData
{
    xi::Mod Mod{};
    int16   Value{};
    int16   LatentId{};
    int16   LatentParam{};
};

using ItemDataPayload = std::variant<std::monostate
    , ItemWeaponData
    , ItemEquipmentData
    , ItemFurnishingData
    , ItemPuppetData
>;

struct ItemData
{
    uint16                      Id{};
    ItemNameData                Name{};
    xi::ItemType                Type{};
    uint8                       StackSize{1};
    xi::ItemFlag                Flags{};
    xi::AHCategory              AhCategory{};
    uint32                      BaseSell{};
    std::vector<ItemModData>    Mods{};
    std::vector<ItemModPetData> ModsPet{};
    std::vector<ItemLatentData> Latents{};
    ItemUsableData              Usable{};
    ItemEquipmentData           Equipment{};
    ItemDataPayload             Payload{};
};

} // namespace xi::data
