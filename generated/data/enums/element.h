// GENERATED from data/enums/element.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class Element : uint8_t
{
    None    = 0,
    Fire    = 1,
    Ice     = 2,
    Wind    = 3,
    Earth   = 4,
    Thunder = 5,
    Water   = 6,
    Light   = 7,
    Dark    = 8,
};
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::Element>
{
    static constexpr std::string_view kTypeName{ "Element" };

    static constexpr std::array<std::pair<std::string_view, xi::Element>, 9> kEntries{ {
        std::pair{ std::string_view{ "none"    }, xi::Element::None },
        std::pair{ std::string_view{ "fire"    }, xi::Element::Fire },
        std::pair{ std::string_view{ "ice"     }, xi::Element::Ice },
        std::pair{ std::string_view{ "wind"    }, xi::Element::Wind },
        std::pair{ std::string_view{ "earth"   }, xi::Element::Earth },
        std::pair{ std::string_view{ "thunder" }, xi::Element::Thunder },
        std::pair{ std::string_view{ "water"   }, xi::Element::Water },
        std::pair{ std::string_view{ "light"   }, xi::Element::Light },
        std::pair{ std::string_view{ "dark"    }, xi::Element::Dark },
    } };

    static auto fromName(const std::string_view name) -> xi::Element
    {
        return enum_detail::fromName<xi::Element>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::Element value) -> std::string_view
    {
        return enum_detail::toName<xi::Element>(value, kEntries);
    }
};

} // namespace xi::data
