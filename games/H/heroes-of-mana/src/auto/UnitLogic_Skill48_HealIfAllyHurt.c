#include "game_state.h"
#include "m2c.h"

s32 GetFriendOfHalfHP(Unit *);

s32 UnitLogic_Skill48_HealIfAllyHurt(Unit *unit) {
    UnitStatus *status;
    s32 isHealer;

    status = unit->status;
    if (status->condition == 7) {
        isHealer = 0;
    } else {
        isHealer = gGameData->attackParams[status->specialAttackId_u16].effectType == 0x15;
    }
    if (isHealer == 1) {
        return GetFriendOfHalfHP(unit) != -1;
    }
    return 0;
}
