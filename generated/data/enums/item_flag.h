// GENERATED from data/enums/item_flag.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>
#include <magic_enum/magic_enum.hpp>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class ItemFlag : uint32_t
{
    None           = 0x00000000,
    AugSendable    = 0x00000001,
    GmOnly         = 0x00000002,
    MysteryBox     = 0x00000004,
    MogGarden      = 0x00000008,
    CanSendAccount = 0x00000010,
    Inscribable    = 0x00000020,
    NoAuction      = 0x00000040,
    Scroll         = 0x00000080,
    Linkshell      = 0x00000100,
    CanUse         = 0x00000200,
    CanTradeNpc    = 0x00000400,
    CanEquip       = 0x00000800,
    NoSale         = 0x00001000,
    NoDelivery     = 0x00002000,
    Exclusive      = 0x00004000,
    Rare           = 0x00008000,
    NoRecycle      = 0x00010000,
    NoRareCheck    = 0x00020000,
};

using namespace magic_enum::bitwise_operators;
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::ItemFlag>
{
    static constexpr std::string_view kTypeName{ "ItemFlag" };

    static constexpr std::array<std::pair<std::string_view, xi::ItemFlag>, 19> kEntries{ {
        std::pair{ std::string_view{ "none"             }, xi::ItemFlag::None },
        std::pair{ std::string_view{ "aug_sendable"     }, xi::ItemFlag::AugSendable },
        std::pair{ std::string_view{ "gm_only"          }, xi::ItemFlag::GmOnly },
        std::pair{ std::string_view{ "mystery_box"      }, xi::ItemFlag::MysteryBox },
        std::pair{ std::string_view{ "mog_garden"       }, xi::ItemFlag::MogGarden },
        std::pair{ std::string_view{ "can_send_account" }, xi::ItemFlag::CanSendAccount },
        std::pair{ std::string_view{ "inscribable"      }, xi::ItemFlag::Inscribable },
        std::pair{ std::string_view{ "no_auction"       }, xi::ItemFlag::NoAuction },
        std::pair{ std::string_view{ "scroll"           }, xi::ItemFlag::Scroll },
        std::pair{ std::string_view{ "linkshell"        }, xi::ItemFlag::Linkshell },
        std::pair{ std::string_view{ "can_use"          }, xi::ItemFlag::CanUse },
        std::pair{ std::string_view{ "can_trade_npc"    }, xi::ItemFlag::CanTradeNpc },
        std::pair{ std::string_view{ "can_equip"        }, xi::ItemFlag::CanEquip },
        std::pair{ std::string_view{ "no_sale"          }, xi::ItemFlag::NoSale },
        std::pair{ std::string_view{ "no_delivery"      }, xi::ItemFlag::NoDelivery },
        std::pair{ std::string_view{ "exclusive"        }, xi::ItemFlag::Exclusive },
        std::pair{ std::string_view{ "rare"             }, xi::ItemFlag::Rare },
        std::pair{ std::string_view{ "no_recycle"       }, xi::ItemFlag::NoRecycle },
        std::pair{ std::string_view{ "no_rare_check"    }, xi::ItemFlag::NoRareCheck },
    } };

    static auto fromName(const std::string_view name) -> xi::ItemFlag
    {
        return enum_detail::fromName<xi::ItemFlag>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::ItemFlag value) -> std::string_view
    {
        return enum_detail::toName<xi::ItemFlag>(value, kEntries);
    }
};

template <>
inline constexpr bool isFlagEnum<xi::ItemFlag> = true;

} // namespace xi::data
