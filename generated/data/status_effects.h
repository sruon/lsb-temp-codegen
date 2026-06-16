// GENERATED from data/schemas/status_effects.schema.json. Do not edit.
#pragma once

#include "common/cbasetypes.h"
#include "data/enums/effect_overwrite.h"
#include "data/enums/element.h"
#include "data/enums/status_effect.h"
#include "data/enums/status_effect_flag.h"

#include <string>
#include <vector>

namespace xi::data
{

struct StatusEffectData
{
    uint16               Id{};
    std::string          Name{};
    xi::StatusEffectFlag Flags{};
    xi::StatusEffect     ExclusionGroup{};
    xi::StatusEffect     Negative{};
    xi::EffectOverwrite  Overwrite{};
    xi::StatusEffect     Block{};
    xi::StatusEffect     Remove{};
    xi::Element          Element{};
    uint16               MinDuration{};
    uint16               SortKey{};
    uint16               WearOffMessageId{};
};

} // namespace xi::data
