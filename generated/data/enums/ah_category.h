// GENERATED from data/enums/ah_category.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class AHCategory : uint8_t
{
    None         = 0,
    H2h          = 1,
    Dagger       = 2,
    Sword        = 3,
    GreatSword   = 4,
    Axe          = 5,
    GreatAxe     = 6,
    Scythe       = 7,
    Polearm      = 8,
    Katana       = 9,
    GreatKatana  = 10,
    Club         = 11,
    Staff        = 12,
    Bow          = 13,
    Instruments  = 14,
    Ammunition   = 15,
    Shield       = 16,
    Head         = 17,
    Body         = 18,
    Hands        = 19,
    Legs         = 20,
    Feet         = 21,
    Neck         = 22,
    Waist        = 23,
    Earrings     = 24,
    Rings        = 25,
    Back         = 26,
    Unused       = 27,
    WhiteMagic   = 28,
    BlackMagic   = 29,
    Summoning    = 30,
    Ninjutsu     = 31,
    Songs        = 32,
    Medicines    = 33,
    Furnishings  = 34,
    Crystals     = 35,
    Cards        = 36,
    CursedItems  = 37,
    Smithing     = 38,
    Goldsmithing = 39,
    Clothcraft   = 40,
    Leathercraft = 41,
    Bonecraft    = 42,
    Woodworking  = 43,
    Alchemy      = 44,
    Geomancer    = 45,
    Misc         = 46,
    FishingGear  = 47,
    PetItems     = 48,
    NinjaTools   = 49,
    BeastMade    = 50,
    Fish         = 51,
    MeatEggs     = 52,
    Seafood      = 53,
    Vegetables   = 54,
    Soups        = 55,
    BreadsRice   = 56,
    Sweets       = 57,
    Drinks       = 58,
    Ingredients  = 59,
    Dice         = 60,
    Automaton    = 61,
    Grips        = 62,
    Alchemy2     = 63,
    Misc2        = 64,
    Misc3        = 65,
    Unset        = 99,
    Invalid      = 255,
};
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::AHCategory>
{
    static constexpr std::string_view kTypeName{ "AHCategory" };

    static constexpr std::array<std::pair<std::string_view, xi::AHCategory>, 68> kEntries{ {
        std::pair{ std::string_view{ "none"         }, xi::AHCategory::None },
        std::pair{ std::string_view{ "h2h"          }, xi::AHCategory::H2h },
        std::pair{ std::string_view{ "dagger"       }, xi::AHCategory::Dagger },
        std::pair{ std::string_view{ "sword"        }, xi::AHCategory::Sword },
        std::pair{ std::string_view{ "great_sword"  }, xi::AHCategory::GreatSword },
        std::pair{ std::string_view{ "axe"          }, xi::AHCategory::Axe },
        std::pair{ std::string_view{ "great_axe"    }, xi::AHCategory::GreatAxe },
        std::pair{ std::string_view{ "scythe"       }, xi::AHCategory::Scythe },
        std::pair{ std::string_view{ "polearm"      }, xi::AHCategory::Polearm },
        std::pair{ std::string_view{ "katana"       }, xi::AHCategory::Katana },
        std::pair{ std::string_view{ "great_katana" }, xi::AHCategory::GreatKatana },
        std::pair{ std::string_view{ "club"         }, xi::AHCategory::Club },
        std::pair{ std::string_view{ "staff"        }, xi::AHCategory::Staff },
        std::pair{ std::string_view{ "bow"          }, xi::AHCategory::Bow },
        std::pair{ std::string_view{ "instruments"  }, xi::AHCategory::Instruments },
        std::pair{ std::string_view{ "ammunition"   }, xi::AHCategory::Ammunition },
        std::pair{ std::string_view{ "shield"       }, xi::AHCategory::Shield },
        std::pair{ std::string_view{ "head"         }, xi::AHCategory::Head },
        std::pair{ std::string_view{ "body"         }, xi::AHCategory::Body },
        std::pair{ std::string_view{ "hands"        }, xi::AHCategory::Hands },
        std::pair{ std::string_view{ "legs"         }, xi::AHCategory::Legs },
        std::pair{ std::string_view{ "feet"         }, xi::AHCategory::Feet },
        std::pair{ std::string_view{ "neck"         }, xi::AHCategory::Neck },
        std::pair{ std::string_view{ "waist"        }, xi::AHCategory::Waist },
        std::pair{ std::string_view{ "earrings"     }, xi::AHCategory::Earrings },
        std::pair{ std::string_view{ "rings"        }, xi::AHCategory::Rings },
        std::pair{ std::string_view{ "back"         }, xi::AHCategory::Back },
        std::pair{ std::string_view{ "unused"       }, xi::AHCategory::Unused },
        std::pair{ std::string_view{ "white_magic"  }, xi::AHCategory::WhiteMagic },
        std::pair{ std::string_view{ "black_magic"  }, xi::AHCategory::BlackMagic },
        std::pair{ std::string_view{ "summoning"    }, xi::AHCategory::Summoning },
        std::pair{ std::string_view{ "ninjutsu"     }, xi::AHCategory::Ninjutsu },
        std::pair{ std::string_view{ "songs"        }, xi::AHCategory::Songs },
        std::pair{ std::string_view{ "medicines"    }, xi::AHCategory::Medicines },
        std::pair{ std::string_view{ "furnishings"  }, xi::AHCategory::Furnishings },
        std::pair{ std::string_view{ "crystals"     }, xi::AHCategory::Crystals },
        std::pair{ std::string_view{ "cards"        }, xi::AHCategory::Cards },
        std::pair{ std::string_view{ "cursed_items" }, xi::AHCategory::CursedItems },
        std::pair{ std::string_view{ "smithing"     }, xi::AHCategory::Smithing },
        std::pair{ std::string_view{ "goldsmithing" }, xi::AHCategory::Goldsmithing },
        std::pair{ std::string_view{ "clothcraft"   }, xi::AHCategory::Clothcraft },
        std::pair{ std::string_view{ "leathercraft" }, xi::AHCategory::Leathercraft },
        std::pair{ std::string_view{ "bonecraft"    }, xi::AHCategory::Bonecraft },
        std::pair{ std::string_view{ "woodworking"  }, xi::AHCategory::Woodworking },
        std::pair{ std::string_view{ "alchemy"      }, xi::AHCategory::Alchemy },
        std::pair{ std::string_view{ "geomancer"    }, xi::AHCategory::Geomancer },
        std::pair{ std::string_view{ "misc"         }, xi::AHCategory::Misc },
        std::pair{ std::string_view{ "fishing_gear" }, xi::AHCategory::FishingGear },
        std::pair{ std::string_view{ "pet_items"    }, xi::AHCategory::PetItems },
        std::pair{ std::string_view{ "ninja_tools"  }, xi::AHCategory::NinjaTools },
        std::pair{ std::string_view{ "beast_made"   }, xi::AHCategory::BeastMade },
        std::pair{ std::string_view{ "fish"         }, xi::AHCategory::Fish },
        std::pair{ std::string_view{ "meat_eggs"    }, xi::AHCategory::MeatEggs },
        std::pair{ std::string_view{ "seafood"      }, xi::AHCategory::Seafood },
        std::pair{ std::string_view{ "vegetables"   }, xi::AHCategory::Vegetables },
        std::pair{ std::string_view{ "soups"        }, xi::AHCategory::Soups },
        std::pair{ std::string_view{ "breads_rice"  }, xi::AHCategory::BreadsRice },
        std::pair{ std::string_view{ "sweets"       }, xi::AHCategory::Sweets },
        std::pair{ std::string_view{ "drinks"       }, xi::AHCategory::Drinks },
        std::pair{ std::string_view{ "ingredients"  }, xi::AHCategory::Ingredients },
        std::pair{ std::string_view{ "dice"         }, xi::AHCategory::Dice },
        std::pair{ std::string_view{ "automaton"    }, xi::AHCategory::Automaton },
        std::pair{ std::string_view{ "grips"        }, xi::AHCategory::Grips },
        std::pair{ std::string_view{ "alchemy_2"    }, xi::AHCategory::Alchemy2 },
        std::pair{ std::string_view{ "misc_2"       }, xi::AHCategory::Misc2 },
        std::pair{ std::string_view{ "misc_3"       }, xi::AHCategory::Misc3 },
        std::pair{ std::string_view{ "unset"        }, xi::AHCategory::Unset },
        std::pair{ std::string_view{ "invalid"      }, xi::AHCategory::Invalid },
    } };

    static auto fromName(const std::string_view name) -> xi::AHCategory
    {
        return enum_detail::fromName<xi::AHCategory>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::AHCategory value) -> std::string_view
    {
        return enum_detail::toName<xi::AHCategory>(value, kEntries);
    }
};

} // namespace xi::data
