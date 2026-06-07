// GENERATED from data/enums/equip_slot.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>
#include <magic_enum/magic_enum.hpp>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class EquipSlot : uint16_t
{
    None   = 0x00000000,
    Main   = 0x00000001,
    Sub    = 0x00000002,
    Ranged = 0x00000004,
    Ammo   = 0x00000008,
    Head   = 0x00000010,
    Body   = 0x00000020,
    Hands  = 0x00000040,
    Legs   = 0x00000080,
    Feet   = 0x00000100,
    Neck   = 0x00000200,
    Waist  = 0x00000400,
    Ear1   = 0x00000800,
    Ear2   = 0x00001000,
    Ring1  = 0x00002000,
    Ring2  = 0x00004000,
    Back   = 0x00008000,
};

using namespace magic_enum::bitwise_operators;
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::EquipSlot>
{
    static constexpr std::string_view kTypeName{ "EquipSlot" };

    static constexpr std::array<std::pair<std::string_view, xi::EquipSlot>, 17> kEntries{ {
        std::pair{ std::string_view{ "none"   }, xi::EquipSlot::None },
        std::pair{ std::string_view{ "main"   }, xi::EquipSlot::Main },
        std::pair{ std::string_view{ "sub"    }, xi::EquipSlot::Sub },
        std::pair{ std::string_view{ "ranged" }, xi::EquipSlot::Ranged },
        std::pair{ std::string_view{ "ammo"   }, xi::EquipSlot::Ammo },
        std::pair{ std::string_view{ "head"   }, xi::EquipSlot::Head },
        std::pair{ std::string_view{ "body"   }, xi::EquipSlot::Body },
        std::pair{ std::string_view{ "hands"  }, xi::EquipSlot::Hands },
        std::pair{ std::string_view{ "legs"   }, xi::EquipSlot::Legs },
        std::pair{ std::string_view{ "feet"   }, xi::EquipSlot::Feet },
        std::pair{ std::string_view{ "neck"   }, xi::EquipSlot::Neck },
        std::pair{ std::string_view{ "waist"  }, xi::EquipSlot::Waist },
        std::pair{ std::string_view{ "ear1"   }, xi::EquipSlot::Ear1 },
        std::pair{ std::string_view{ "ear2"   }, xi::EquipSlot::Ear2 },
        std::pair{ std::string_view{ "ring1"  }, xi::EquipSlot::Ring1 },
        std::pair{ std::string_view{ "ring2"  }, xi::EquipSlot::Ring2 },
        std::pair{ std::string_view{ "back"   }, xi::EquipSlot::Back },
    } };

    static auto fromName(const std::string_view name) -> xi::EquipSlot
    {
        return enum_detail::fromName<xi::EquipSlot>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::EquipSlot value) -> std::string_view
    {
        return enum_detail::toName<xi::EquipSlot>(value, kEntries);
    }
};

template <>
inline constexpr bool isFlagEnum<xi::EquipSlot> = true;

} // namespace xi::data
