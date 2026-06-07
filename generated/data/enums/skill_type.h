// GENERATED from data/enums/skill_type.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class SkillType : uint8_t
{
    None             = 0,
    HandToHand       = 1,
    Dagger           = 2,
    Sword            = 3,
    GreatSword       = 4,
    Axe              = 5,
    GreatAxe         = 6,
    Scythe           = 7,
    Polearm          = 8,
    Katana           = 9,
    GreatKatana      = 10,
    Club             = 11,
    Staff            = 12,
    AutomatonMelee   = 22,
    AutomatonRanged  = 23,
    AutomatonMagic   = 24,
    Archery          = 25,
    Marksmanship     = 26,
    Throwing         = 27,
    Guard            = 28,
    Evasion          = 29,
    Shield           = 30,
    Parry            = 31,
    DivineMagic      = 32,
    HealingMagic     = 33,
    EnhancingMagic   = 34,
    EnfeeblingMagic  = 35,
    ElementalMagic   = 36,
    DarkMagic        = 37,
    SummoningMagic   = 38,
    Ninjutsu         = 39,
    Singing          = 40,
    StringInstrument = 41,
    WindInstrument   = 42,
    BlueMagic        = 43,
    Geomancy         = 44,
    Handbell         = 45,
    Fishing          = 48,
    Woodworking      = 49,
    Smithing         = 50,
    Goldsmithing     = 51,
    Clothcraft       = 52,
    Leathercraft     = 53,
    Bonecraft        = 54,
    Alchemy          = 55,
    Cooking          = 56,
    Synergy          = 57,
    Rid              = 58,
    Dig              = 59,
};
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::SkillType>
{
    static constexpr std::string_view kTypeName{ "SkillType" };

    static constexpr std::array<std::pair<std::string_view, xi::SkillType>, 49> kEntries{ {
        std::pair{ std::string_view{ "none"              }, xi::SkillType::None },
        std::pair{ std::string_view{ "hand_to_hand"      }, xi::SkillType::HandToHand },
        std::pair{ std::string_view{ "dagger"            }, xi::SkillType::Dagger },
        std::pair{ std::string_view{ "sword"             }, xi::SkillType::Sword },
        std::pair{ std::string_view{ "great_sword"       }, xi::SkillType::GreatSword },
        std::pair{ std::string_view{ "axe"               }, xi::SkillType::Axe },
        std::pair{ std::string_view{ "great_axe"         }, xi::SkillType::GreatAxe },
        std::pair{ std::string_view{ "scythe"            }, xi::SkillType::Scythe },
        std::pair{ std::string_view{ "polearm"           }, xi::SkillType::Polearm },
        std::pair{ std::string_view{ "katana"            }, xi::SkillType::Katana },
        std::pair{ std::string_view{ "great_katana"      }, xi::SkillType::GreatKatana },
        std::pair{ std::string_view{ "club"              }, xi::SkillType::Club },
        std::pair{ std::string_view{ "staff"             }, xi::SkillType::Staff },
        std::pair{ std::string_view{ "automaton_melee"   }, xi::SkillType::AutomatonMelee },
        std::pair{ std::string_view{ "automaton_ranged"  }, xi::SkillType::AutomatonRanged },
        std::pair{ std::string_view{ "automaton_magic"   }, xi::SkillType::AutomatonMagic },
        std::pair{ std::string_view{ "archery"           }, xi::SkillType::Archery },
        std::pair{ std::string_view{ "marksmanship"      }, xi::SkillType::Marksmanship },
        std::pair{ std::string_view{ "throwing"          }, xi::SkillType::Throwing },
        std::pair{ std::string_view{ "guard"             }, xi::SkillType::Guard },
        std::pair{ std::string_view{ "evasion"           }, xi::SkillType::Evasion },
        std::pair{ std::string_view{ "shield"            }, xi::SkillType::Shield },
        std::pair{ std::string_view{ "parry"             }, xi::SkillType::Parry },
        std::pair{ std::string_view{ "divine_magic"      }, xi::SkillType::DivineMagic },
        std::pair{ std::string_view{ "healing_magic"     }, xi::SkillType::HealingMagic },
        std::pair{ std::string_view{ "enhancing_magic"   }, xi::SkillType::EnhancingMagic },
        std::pair{ std::string_view{ "enfeebling_magic"  }, xi::SkillType::EnfeeblingMagic },
        std::pair{ std::string_view{ "elemental_magic"   }, xi::SkillType::ElementalMagic },
        std::pair{ std::string_view{ "dark_magic"        }, xi::SkillType::DarkMagic },
        std::pair{ std::string_view{ "summoning_magic"   }, xi::SkillType::SummoningMagic },
        std::pair{ std::string_view{ "ninjutsu"          }, xi::SkillType::Ninjutsu },
        std::pair{ std::string_view{ "singing"           }, xi::SkillType::Singing },
        std::pair{ std::string_view{ "string_instrument" }, xi::SkillType::StringInstrument },
        std::pair{ std::string_view{ "wind_instrument"   }, xi::SkillType::WindInstrument },
        std::pair{ std::string_view{ "blue_magic"        }, xi::SkillType::BlueMagic },
        std::pair{ std::string_view{ "geomancy"          }, xi::SkillType::Geomancy },
        std::pair{ std::string_view{ "handbell"          }, xi::SkillType::Handbell },
        std::pair{ std::string_view{ "fishing"           }, xi::SkillType::Fishing },
        std::pair{ std::string_view{ "woodworking"       }, xi::SkillType::Woodworking },
        std::pair{ std::string_view{ "smithing"          }, xi::SkillType::Smithing },
        std::pair{ std::string_view{ "goldsmithing"      }, xi::SkillType::Goldsmithing },
        std::pair{ std::string_view{ "clothcraft"        }, xi::SkillType::Clothcraft },
        std::pair{ std::string_view{ "leathercraft"      }, xi::SkillType::Leathercraft },
        std::pair{ std::string_view{ "bonecraft"         }, xi::SkillType::Bonecraft },
        std::pair{ std::string_view{ "alchemy"           }, xi::SkillType::Alchemy },
        std::pair{ std::string_view{ "cooking"           }, xi::SkillType::Cooking },
        std::pair{ std::string_view{ "synergy"           }, xi::SkillType::Synergy },
        std::pair{ std::string_view{ "rid"               }, xi::SkillType::Rid },
        std::pair{ std::string_view{ "dig"               }, xi::SkillType::Dig },
    } };

    static auto fromName(const std::string_view name) -> xi::SkillType
    {
        return enum_detail::fromName<xi::SkillType>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::SkillType value) -> std::string_view
    {
        return enum_detail::toName<xi::SkillType>(value, kEntries);
    }
};

} // namespace xi::data
