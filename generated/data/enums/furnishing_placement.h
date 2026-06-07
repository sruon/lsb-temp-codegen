// GENERATED from data/enums/furnishing_placement.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class FurnishingPlacement : uint8_t
{
    Floor   = 0,
    Surface = 1,
    Wall    = 2,
    OnTable = 3,
};
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::FurnishingPlacement>
{
    static constexpr std::string_view kTypeName{ "FurnishingPlacement" };

    static constexpr std::array<std::pair<std::string_view, xi::FurnishingPlacement>, 4> kEntries{ {
        std::pair{ std::string_view{ "floor"    }, xi::FurnishingPlacement::Floor },
        std::pair{ std::string_view{ "surface"  }, xi::FurnishingPlacement::Surface },
        std::pair{ std::string_view{ "wall"     }, xi::FurnishingPlacement::Wall },
        std::pair{ std::string_view{ "on_table" }, xi::FurnishingPlacement::OnTable },
    } };

    static auto fromName(const std::string_view name) -> xi::FurnishingPlacement
    {
        return enum_detail::fromName<xi::FurnishingPlacement>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::FurnishingPlacement value) -> std::string_view
    {
        return enum_detail::toName<xi::FurnishingPlacement>(value, kEntries);
    }
};

} // namespace xi::data
