// GENERATED from data/enums/status_effect_flag.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>
#include <magic_enum/magic_enum.hpp>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class StatusEffectFlag : uint32_t
{
    None           = 0x00000000,
    Dispelable     = 0x00000001,
    Erasable       = 0x00000002,
    Attack         = 0x00000004,
    Empathy        = 0x00000008,
    Damage         = 0x00000010,
    Death          = 0x00000020,
    MagicBegin     = 0x00000040,
    MagicEnd       = 0x00000080,
    OnZone         = 0x00000100,
    NoLossMessage  = 0x00000200,
    Invisible      = 0x00000400,
    Detectable     = 0x00000800,
    NoRest         = 0x00001000,
    PreventAction  = 0x00002000,
    Waltzable      = 0x00004000,
    Food           = 0x00008000,
    Song           = 0x00010000,
    Roll           = 0x00020000,
    SynthSupport   = 0x00040000,
    Confrontation  = 0x00080000,
    Logout         = 0x00100000,
    Bloodpact      = 0x00200000,
    OnJobchange    = 0x00400000,
    NoCancel       = 0x00800000,
    Influence      = 0x01000000,
    OfflineTick    = 0x02000000,
    Aura           = 0x04000000,
    HideTimer      = 0x08000000,
    OnZonePathos   = 0x10000000,
    AlwaysExpiring = 0x20000000,
    OnAttack       = 0x40000000,
};

using namespace magic_enum::bitwise_operators;
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::StatusEffectFlag>
{
    static constexpr std::string_view kTypeName{ "StatusEffectFlag" };

    static constexpr std::array<std::pair<std::string_view, xi::StatusEffectFlag>, 32> kEntries{ {
        std::pair{ std::string_view{ "none"            }, xi::StatusEffectFlag::None },
        std::pair{ std::string_view{ "dispelable"      }, xi::StatusEffectFlag::Dispelable },
        std::pair{ std::string_view{ "erasable"        }, xi::StatusEffectFlag::Erasable },
        std::pair{ std::string_view{ "attack"          }, xi::StatusEffectFlag::Attack },
        std::pair{ std::string_view{ "empathy"         }, xi::StatusEffectFlag::Empathy },
        std::pair{ std::string_view{ "damage"          }, xi::StatusEffectFlag::Damage },
        std::pair{ std::string_view{ "death"           }, xi::StatusEffectFlag::Death },
        std::pair{ std::string_view{ "magic_begin"     }, xi::StatusEffectFlag::MagicBegin },
        std::pair{ std::string_view{ "magic_end"       }, xi::StatusEffectFlag::MagicEnd },
        std::pair{ std::string_view{ "on_zone"         }, xi::StatusEffectFlag::OnZone },
        std::pair{ std::string_view{ "no_loss_message" }, xi::StatusEffectFlag::NoLossMessage },
        std::pair{ std::string_view{ "invisible"       }, xi::StatusEffectFlag::Invisible },
        std::pair{ std::string_view{ "detectable"      }, xi::StatusEffectFlag::Detectable },
        std::pair{ std::string_view{ "no_rest"         }, xi::StatusEffectFlag::NoRest },
        std::pair{ std::string_view{ "prevent_action"  }, xi::StatusEffectFlag::PreventAction },
        std::pair{ std::string_view{ "waltzable"       }, xi::StatusEffectFlag::Waltzable },
        std::pair{ std::string_view{ "food"            }, xi::StatusEffectFlag::Food },
        std::pair{ std::string_view{ "song"            }, xi::StatusEffectFlag::Song },
        std::pair{ std::string_view{ "roll"            }, xi::StatusEffectFlag::Roll },
        std::pair{ std::string_view{ "synth_support"   }, xi::StatusEffectFlag::SynthSupport },
        std::pair{ std::string_view{ "confrontation"   }, xi::StatusEffectFlag::Confrontation },
        std::pair{ std::string_view{ "logout"          }, xi::StatusEffectFlag::Logout },
        std::pair{ std::string_view{ "bloodpact"       }, xi::StatusEffectFlag::Bloodpact },
        std::pair{ std::string_view{ "on_jobchange"    }, xi::StatusEffectFlag::OnJobchange },
        std::pair{ std::string_view{ "no_cancel"       }, xi::StatusEffectFlag::NoCancel },
        std::pair{ std::string_view{ "influence"       }, xi::StatusEffectFlag::Influence },
        std::pair{ std::string_view{ "offline_tick"    }, xi::StatusEffectFlag::OfflineTick },
        std::pair{ std::string_view{ "aura"            }, xi::StatusEffectFlag::Aura },
        std::pair{ std::string_view{ "hide_timer"      }, xi::StatusEffectFlag::HideTimer },
        std::pair{ std::string_view{ "on_zone_pathos"  }, xi::StatusEffectFlag::OnZonePathos },
        std::pair{ std::string_view{ "always_expiring" }, xi::StatusEffectFlag::AlwaysExpiring },
        std::pair{ std::string_view{ "on_attack"       }, xi::StatusEffectFlag::OnAttack },
    } };

    static auto fromName(const std::string_view name) -> xi::StatusEffectFlag
    {
        return enum_detail::fromName<xi::StatusEffectFlag>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::StatusEffectFlag value) -> std::string_view
    {
        return enum_detail::toName<xi::StatusEffectFlag>(value, kEntries);
    }
};

template <>
inline constexpr bool isFlagEnum<xi::StatusEffectFlag> = true;

} // namespace xi::data
