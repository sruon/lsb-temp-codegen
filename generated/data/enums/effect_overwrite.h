// GENERATED from data/enums/effect_overwrite.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class EffectOverwrite : uint8_t
{
    EqualHigher     = 0,
    Higher          = 1,
    Never           = 2,
    Always          = 3,
    IgnoreDuplicate = 4,
    TierHigher      = 5,
};
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::EffectOverwrite>
{
    static constexpr std::string_view kTypeName{ "EffectOverwrite" };

    static constexpr std::array<std::pair<std::string_view, xi::EffectOverwrite>, 6> kEntries{ {
        std::pair{ std::string_view{ "equal_higher"     }, xi::EffectOverwrite::EqualHigher },
        std::pair{ std::string_view{ "higher"           }, xi::EffectOverwrite::Higher },
        std::pair{ std::string_view{ "never"            }, xi::EffectOverwrite::Never },
        std::pair{ std::string_view{ "always"           }, xi::EffectOverwrite::Always },
        std::pair{ std::string_view{ "ignore_duplicate" }, xi::EffectOverwrite::IgnoreDuplicate },
        std::pair{ std::string_view{ "tier_higher"      }, xi::EffectOverwrite::TierHigher },
    } };

    static auto fromName(const std::string_view name) -> xi::EffectOverwrite
    {
        return enum_detail::fromName<xi::EffectOverwrite>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::EffectOverwrite value) -> std::string_view
    {
        return enum_detail::toName<xi::EffectOverwrite>(value, kEntries);
    }
};

} // namespace xi::data
