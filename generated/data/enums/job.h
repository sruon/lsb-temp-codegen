// GENERATED from data/enums/job.yaml. Do not edit.
#pragma once

#include <array>
#include <cstdint>
#include <string_view>
#include <utility>

#include "data/enums/enum_traits.h"

namespace xi
{
enum class Job : uint8_t
{
    None = 0,
    War  = 1,
    Mnk  = 2,
    Whm  = 3,
    Blm  = 4,
    Rdm  = 5,
    Thf  = 6,
    Pld  = 7,
    Drk  = 8,
    Bst  = 9,
    Brd  = 10,
    Rng  = 11,
    Sam  = 12,
    Nin  = 13,
    Drg  = 14,
    Smn  = 15,
    Blu  = 16,
    Cor  = 17,
    Pup  = 18,
    Dnc  = 19,
    Sch  = 20,
    Geo  = 21,
    Run  = 22,
    Mon  = 23,
};
} // namespace xi

namespace xi::data
{

template <>
struct EnumTraits<xi::Job>
{
    static constexpr std::string_view kTypeName{ "Job" };

    static constexpr std::array<std::pair<std::string_view, xi::Job>, 24> kEntries{ {
        std::pair{ std::string_view{ "none" }, xi::Job::None },
        std::pair{ std::string_view{ "war"  }, xi::Job::War },
        std::pair{ std::string_view{ "mnk"  }, xi::Job::Mnk },
        std::pair{ std::string_view{ "whm"  }, xi::Job::Whm },
        std::pair{ std::string_view{ "blm"  }, xi::Job::Blm },
        std::pair{ std::string_view{ "rdm"  }, xi::Job::Rdm },
        std::pair{ std::string_view{ "thf"  }, xi::Job::Thf },
        std::pair{ std::string_view{ "pld"  }, xi::Job::Pld },
        std::pair{ std::string_view{ "drk"  }, xi::Job::Drk },
        std::pair{ std::string_view{ "bst"  }, xi::Job::Bst },
        std::pair{ std::string_view{ "brd"  }, xi::Job::Brd },
        std::pair{ std::string_view{ "rng"  }, xi::Job::Rng },
        std::pair{ std::string_view{ "sam"  }, xi::Job::Sam },
        std::pair{ std::string_view{ "nin"  }, xi::Job::Nin },
        std::pair{ std::string_view{ "drg"  }, xi::Job::Drg },
        std::pair{ std::string_view{ "smn"  }, xi::Job::Smn },
        std::pair{ std::string_view{ "blu"  }, xi::Job::Blu },
        std::pair{ std::string_view{ "cor"  }, xi::Job::Cor },
        std::pair{ std::string_view{ "pup"  }, xi::Job::Pup },
        std::pair{ std::string_view{ "dnc"  }, xi::Job::Dnc },
        std::pair{ std::string_view{ "sch"  }, xi::Job::Sch },
        std::pair{ std::string_view{ "geo"  }, xi::Job::Geo },
        std::pair{ std::string_view{ "run"  }, xi::Job::Run },
        std::pair{ std::string_view{ "mon"  }, xi::Job::Mon },
    } };

    static auto fromName(const std::string_view name) -> xi::Job
    {
        return enum_detail::fromName<xi::Job>(name, kEntries, kTypeName);
    }

    static auto toName(const xi::Job value) -> std::string_view
    {
        return enum_detail::toName<xi::Job>(value, kEntries);
    }
};

} // namespace xi::data
