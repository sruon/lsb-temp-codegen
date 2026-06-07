// GENERATED from data/enums/valid_target.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>
#include <magic_enum/magic_enum.hpp>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class ValidTarget : uint16_t
{
    None                  = 0x00000000,
    Self                  = 0x00000001,
    PlayerParty           = 0x00000002,
    Enemy                 = 0x00000004,
    PlayerAlliance        = 0x00000008,
    Player                = 0x00000010,
    PlayerDead            = 0x00000020,
    Npc                   = 0x00000040,
    PlayerPartyPianissimo = 0x00000080,
    Pet                   = 0x00000100,
    PlayerPartyEntrust    = 0x00000200,
    IgnoreBattleId        = 0x00000400,
    AnyAllegiance         = 0x00000800,
};

using namespace magic_enum::bitwise_operators;
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::ValidTarget>
{
    static constexpr std::string_view kTypeName{ "ValidTarget" };

    static constexpr std::array<std::pair<std::string_view, xi::ValidTarget>, 13> kEntries{ {
        std::pair{ std::string_view{ "none"                    }, xi::ValidTarget::None },
        std::pair{ std::string_view{ "self"                    }, xi::ValidTarget::Self },
        std::pair{ std::string_view{ "player_party"            }, xi::ValidTarget::PlayerParty },
        std::pair{ std::string_view{ "enemy"                   }, xi::ValidTarget::Enemy },
        std::pair{ std::string_view{ "player_alliance"         }, xi::ValidTarget::PlayerAlliance },
        std::pair{ std::string_view{ "player"                  }, xi::ValidTarget::Player },
        std::pair{ std::string_view{ "player_dead"             }, xi::ValidTarget::PlayerDead },
        std::pair{ std::string_view{ "npc"                     }, xi::ValidTarget::Npc },
        std::pair{ std::string_view{ "player_party_pianissimo" }, xi::ValidTarget::PlayerPartyPianissimo },
        std::pair{ std::string_view{ "pet"                     }, xi::ValidTarget::Pet },
        std::pair{ std::string_view{ "player_party_entrust"    }, xi::ValidTarget::PlayerPartyEntrust },
        std::pair{ std::string_view{ "ignore_battle_id"        }, xi::ValidTarget::IgnoreBattleId },
        std::pair{ std::string_view{ "any_allegiance"          }, xi::ValidTarget::AnyAllegiance },
    } };

    static auto fromName(const std::string_view name) -> xi::ValidTarget
    {
        return enum_detail::fromName<xi::ValidTarget>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::ValidTarget value) -> std::string_view
    {
        return enum_detail::toName<xi::ValidTarget>(value, kEntries);
    }
};

template <>
inline constexpr bool isFlagEnum<xi::ValidTarget> = true;

} // namespace xi::data
