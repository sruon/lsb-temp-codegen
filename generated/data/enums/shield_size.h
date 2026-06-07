// GENERATED from data/enums/shield_size.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class ShieldSize : uint8_t
{
    None    = 0,
    Buckler = 1,
    Round   = 2,
    Kite    = 3,
    Tower   = 4,
    Aegis   = 5,
    Ochain  = 6,
};
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::ShieldSize>
{
    static constexpr std::string_view kTypeName{ "ShieldSize" };

    static constexpr std::array<std::pair<std::string_view, xi::ShieldSize>, 7> kEntries{ {
        std::pair{ std::string_view{ "none"    }, xi::ShieldSize::None },
        std::pair{ std::string_view{ "buckler" }, xi::ShieldSize::Buckler },
        std::pair{ std::string_view{ "round"   }, xi::ShieldSize::Round },
        std::pair{ std::string_view{ "kite"    }, xi::ShieldSize::Kite },
        std::pair{ std::string_view{ "tower"   }, xi::ShieldSize::Tower },
        std::pair{ std::string_view{ "aegis"   }, xi::ShieldSize::Aegis },
        std::pair{ std::string_view{ "ochain"  }, xi::ShieldSize::Ochain },
    } };

    static auto fromName(const std::string_view name) -> xi::ShieldSize
    {
        return enum_detail::fromName<xi::ShieldSize>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::ShieldSize value) -> std::string_view
    {
        return enum_detail::toName<xi::ShieldSize>(value, kEntries);
    }
};

} // namespace xi::data
