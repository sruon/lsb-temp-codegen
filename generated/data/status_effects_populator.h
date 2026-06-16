// GENERATED from data/schemas/status_effects.schema.json. Do not edit.
#pragma once

#include "data/status_effects.h"
#include "data/load.h"
#include "data/node.h"
#include "data/enums/effect_overwrite.h"
#include "data/enums/element.h"
#include "data/enums/status_effect.h"
#include "data/enums/status_effect_flag.h"

#include <fmt/format.h>
#include <stdexcept>
#include <type_traits>
#include <unordered_map>

namespace xi::data
{

template <class B>
auto populate(const Node<B> node, std::type_identity<StatusEffectData>) -> StatusEffectData
{
    return StatusEffectData{
        .Name = node.has("name") ? node.template read<std::string>("name") : std::string(node.key()),
        .Flags = node.template read<xi::StatusEffectFlag>("flags"),
        .ExclusionGroup = node.template read<xi::StatusEffect>("exclusion_group"),
        .Negative = node.template read<xi::StatusEffect>("negative"),
        .Overwrite = node.template read<xi::EffectOverwrite>("overwrite"),
        .Block = node.template read<xi::StatusEffect>("block"),
        .Remove = node.template read<xi::StatusEffect>("remove"),
        .Element = node.template read<xi::Element>("element"),
        .MinDuration = node.template read<uint16>("min_duration"),
        .SortKey = node.template read<uint16>("sort_key"),
        .WearOffMessageId = node.template read<uint16>("wear_off_message_id"),
    };
}

template <class B>
auto populateMap(const Node<B> root, std::type_identity<StatusEffectData>) -> std::unordered_map<decltype(StatusEffectData::Id), StatusEffectData>
{
    return populateMapDriver<StatusEffectData, B>(
        root,
        "status_effects",
        IdSource::YAMLField,
        "data/schemas/status_effects.schema.json",
        [](const Node<B> child, const auto id) {
            auto data = populate(child, std::type_identity<StatusEffectData>{});
            data.Id   = id;
            return data;
        });
}

} // namespace xi::data
