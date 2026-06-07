// GENERATED from data/schemas/items.schema.json. Do not edit.
#pragma once

#include "data/items.h"
#include "data/load.h"
#include "data/node.h"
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

#include <fmt/format.h>
#include <stdexcept>
#include <type_traits>
#include <unordered_map>

namespace xi::data
{

template <class B>
auto populate(const Node<B> node, std::type_identity<ItemWeaponData>) -> ItemWeaponData
{
    return ItemWeaponData{
        .Skill = node.template read<xi::SkillType>("skill"),
        .Subskill = node.template read<uint8>("subskill"),
        .IlvlSkill = node.template read<uint16>("ilvl_skill"),
        .IlvlParry = node.template read<uint16>("ilvl_parry"),
        .IlvlMacc = node.template read<uint16>("ilvl_macc"),
        .DmgType = node.template read<uint32>("dmg_type"),
        .Hit = node.has("hit") ? node.template read<uint8>("hit") : uint8{1},
        .Delay = node.template read<uint32>("delay"),
        .Damage = node.template read<int32>("damage"),
        .UnlockPoints = node.template read<uint16>("unlock_points"),
    };
}

template <class B>
auto populate(const Node<B> node, std::type_identity<ItemEquipmentData>) -> ItemEquipmentData
{
    return ItemEquipmentData{
        .Level = node.template read<uint8>("level"),
        .Ilvl = node.template read<uint8>("ilvl"),
        .Jobs = node.template read<std::vector<xi::Job>>("jobs"),
        .ModelId = node.template read<uint16>("model_id"),
        .ShieldSize = node.template read<xi::ShieldSize>("shield_size"),
        .Slots = node.template read<xi::EquipSlot>("slots"),
        .Rslots = node.template read<xi::EquipSlot>("rslots"),
        .RslotLook = node.template read<uint16>("rslot_look"),
        .SuLevel = node.template read<uint8>("su_level"),
    };
}

template <class B>
auto populate(const Node<B> node, std::type_identity<ItemUsableData>) -> ItemUsableData
{
    return ItemUsableData{
        .ValidTargets = node.template read<xi::ValidTarget>("valid_targets"),
        .Activation = node.template read<float>("activation"),
        .Animation = node.template read<uint16>("animation"),
        .AnimationTime = node.template read<uint8>("animation_time"),
        .MaxCharges = node.template read<uint8>("max_charges"),
        .UseDelay = node.template read<uint8>("use_delay"),
        .ReuseDelay = node.template read<uint32>("reuse_delay"),
        .Aoe = node.template read<bool>("aoe"),
    };
}

template <class B>
auto populate(const Node<B> node, std::type_identity<ItemFurnishingData>) -> ItemFurnishingData
{
    return ItemFurnishingData{
        .Storage = node.template read<uint8>("storage"),
        .Moghancement = node.template read<uint16>("moghancement"),
        .Element = node.template read<xi::Element>("element"),
        .Aura = node.template read<uint8>("aura"),
        .Placement = node.template read<xi::FurnishingPlacement>("placement"),
        .SizeX = node.has("size_x") ? node.template read<uint8>("size_x") : uint8{1},
        .SizeY = node.has("size_y") ? node.template read<uint8>("size_y") : uint8{1},
        .Height = node.template read<uint16>("height"),
    };
}

template <class B>
auto populate(const Node<B> node, std::type_identity<ItemPuppetData>) -> ItemPuppetData
{
    return ItemPuppetData{
        .Slot = node.template read<xi::PuppetSlot>("slot"),
        .Element = node.template read<uint32>("element"),
    };
}

template <class B>
auto populate(const Node<B> node, std::type_identity<ItemNameData>) -> ItemNameData
{
    return ItemNameData{
        .En = node.template read<std::string>("en"),
        .Sort = node.template read<std::string>("sort"),
        .Jp = node.template read<std::string>("jp"),
    };
}

template <class B>
auto populate(const Node<B> node, std::type_identity<ItemModData>) -> ItemModData
{
    return ItemModData{
        .Id = node.template read<xi::Mod>("id"),
        .Value = node.template read<int16>("value"),
    };
}

template <class B>
auto populate(const Node<B> node, std::type_identity<ItemModPetData>) -> ItemModPetData
{
    return ItemModPetData{
        .Id = node.template read<xi::Mod>("id"),
        .Value = node.template read<int16>("value"),
        .PetType = node.template read<xi::PetType>("pet_type"),
    };
}

template <class B>
auto populate(const Node<B> node, std::type_identity<ItemLatentData>) -> ItemLatentData
{
    return ItemLatentData{
        .Mod = node.template read<xi::Mod>("mod"),
        .Value = node.template read<int16>("value"),
        .LatentId = node.template read<int16>("latent_id"),
        .LatentParam = node.template read<int16>("latent_param"),
    };
}

template <class B>
auto populate(const Node<B> node, std::type_identity<ItemData>) -> ItemData
{
    return ItemData{
        .Name = node.template read<ItemNameData>("name"),
        .Type = node.template read<xi::ItemType>("type"),
        .StackSize = node.has("stack_size") ? node.template read<uint8>("stack_size") : uint8{1},
        .Flags = node.template read<xi::ItemFlag>("flags"),
        .AhCategory = node.template read<xi::AHCategory>("ah_category"),
        .BaseSell = node.template read<uint32>("base_sell"),
        .Mods = node.template read<std::vector<ItemModData>>("mods"),
        .ModsPet = node.template read<std::vector<ItemModPetData>>("mods_pet"),
        .Latents = node.template read<std::vector<ItemLatentData>>("latents"),
        .Usable = node.template read<ItemUsableData>("usable"),
        .Equipment = node.template read<ItemEquipmentData>("equipment"),
    };
}

template <class B>
auto populateMap(const Node<B> root, std::type_identity<ItemData>) -> std::unordered_map<decltype(ItemData::Id), ItemData>
{
    return populateMapDriver<ItemData, B>(
        root,
        "items",
        IdSource::YAMLKey,
        "data/schemas/items.schema.json",
        [](const Node<B> child, const auto id) {
            auto data = populate(child, std::type_identity<ItemData>{});
            data.Id   = id;
            switch (data.Type)
            {
                case xi::ItemType::Weapon:
                    data.Payload = child.template read<ItemWeaponData>("weapon");
                    break;
                case xi::ItemType::Equipment:
                    data.Payload = child.template read<ItemEquipmentData>("equipment");
                    break;
                case xi::ItemType::Furnishing:
                    data.Payload = child.template read<ItemFurnishingData>("furnishing");
                    break;
                case xi::ItemType::Puppet:
                    data.Payload = child.template read<ItemPuppetData>("puppet");
                    break;
                case xi::ItemType::Usable:
                    break;
                case xi::ItemType::General:
                    break;
                case xi::ItemType::Linkshell:
                    break;
                case xi::ItemType::Currency:
                    break;
                default:
                    throw std::runtime_error(fmt::format(
                        "ItemData: unhandled discriminator '{}' for id {}",
                        EnumTraits<xi::ItemType>::toName(data.Type),
                        data.Id));
            }
            return data;
        });
}

} // namespace xi::data
