-- GENERATED from data/enums/valid_target.yaml. Do not edit.
xi = xi or {}

---@enum xi.validTarget
xi.validTarget =
{
    NONE                    = 0x00000000,
    SELF                    = 0x00000001,
    PLAYER_PARTY            = 0x00000002,
    ENEMY                   = 0x00000004,
    PLAYER_ALLIANCE         = 0x00000008,
    PLAYER                  = 0x00000010,
    PLAYER_DEAD             = 0x00000020,
    NPC                     = 0x00000040,
    PLAYER_PARTY_PIANISSIMO = 0x00000080,
    PET                     = 0x00000100,
    PLAYER_PARTY_ENTRUST    = 0x00000200,
    IGNORE_BATTLE_ID        = 0x00000400,
    ANY_ALLEGIANCE          = 0x00000800,
}
