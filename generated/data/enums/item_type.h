// GENERATED from data/enums/item_type.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class ItemType : uint8_t
{
    General    = 1,
    Linkshell  = 2,
    Furnishing = 3,
    Puppet     = 4,
    Usable     = 5,
    Equipment  = 6,
    Weapon     = 7,
    Currency   = 8,
};
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::ItemType>
{
    static constexpr std::string_view kTypeName{ "ItemType" };

    static constexpr std::array<std::pair<std::string_view, xi::ItemType>, 8> kEntries{ {
        std::pair{ std::string_view{ "general"    }, xi::ItemType::General },
        std::pair{ std::string_view{ "linkshell"  }, xi::ItemType::Linkshell },
        std::pair{ std::string_view{ "furnishing" }, xi::ItemType::Furnishing },
        std::pair{ std::string_view{ "puppet"     }, xi::ItemType::Puppet },
        std::pair{ std::string_view{ "usable"     }, xi::ItemType::Usable },
        std::pair{ std::string_view{ "equipment"  }, xi::ItemType::Equipment },
        std::pair{ std::string_view{ "weapon"     }, xi::ItemType::Weapon },
        std::pair{ std::string_view{ "currency"   }, xi::ItemType::Currency },
    } };

    static auto fromName(const std::string_view name) -> xi::ItemType
    {
        return enum_detail::fromName<xi::ItemType>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::ItemType value) -> std::string_view
    {
        return enum_detail::toName<xi::ItemType>(value, kEntries);
    }
};

} // namespace xi::data
