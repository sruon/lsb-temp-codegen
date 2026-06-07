// GENERATED from data/enums/puppet_slot.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class PuppetSlot : uint8_t
{
    Head       = 1,
    Frame      = 2,
    Attachment = 3,
};
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::PuppetSlot>
{
    static constexpr std::string_view kTypeName{ "PuppetSlot" };

    static constexpr std::array<std::pair<std::string_view, xi::PuppetSlot>, 3> kEntries{ {
        std::pair{ std::string_view{ "head"       }, xi::PuppetSlot::Head },
        std::pair{ std::string_view{ "frame"      }, xi::PuppetSlot::Frame },
        std::pair{ std::string_view{ "attachment" }, xi::PuppetSlot::Attachment },
    } };

    static auto fromName(const std::string_view name) -> xi::PuppetSlot
    {
        return enum_detail::fromName<xi::PuppetSlot>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::PuppetSlot value) -> std::string_view
    {
        return enum_detail::toName<xi::PuppetSlot>(value, kEntries);
    }
};

} // namespace xi::data
