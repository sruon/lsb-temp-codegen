// GENERATED from data/enums/pet_type.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class PetType : uint8_t
{
    Avatar            = 0,
    Wyvern            = 1,
    JugPet            = 2,
    CharmedMob        = 3,
    Automaton         = 4,
    AdventuringFellow = 5,
    Chocobo           = 6,
    Luopan            = 7,
};
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::PetType>
{
    static constexpr std::string_view kTypeName{ "PetType" };

    static constexpr std::array<std::pair<std::string_view, xi::PetType>, 8> kEntries{ {
        std::pair{ std::string_view{ "avatar"             }, xi::PetType::Avatar },
        std::pair{ std::string_view{ "wyvern"             }, xi::PetType::Wyvern },
        std::pair{ std::string_view{ "jug_pet"            }, xi::PetType::JugPet },
        std::pair{ std::string_view{ "charmed_mob"        }, xi::PetType::CharmedMob },
        std::pair{ std::string_view{ "automaton"          }, xi::PetType::Automaton },
        std::pair{ std::string_view{ "adventuring_fellow" }, xi::PetType::AdventuringFellow },
        std::pair{ std::string_view{ "chocobo"            }, xi::PetType::Chocobo },
        std::pair{ std::string_view{ "luopan"             }, xi::PetType::Luopan },
    } };

    static auto fromName(const std::string_view name) -> xi::PetType
    {
        return enum_detail::fromName<xi::PetType>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::PetType value) -> std::string_view
    {
        return enum_detail::toName<xi::PetType>(value, kEntries);
    }
};

} // namespace xi::data
