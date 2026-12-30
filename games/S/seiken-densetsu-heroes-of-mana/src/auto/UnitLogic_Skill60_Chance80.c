#include "game_state.h"
#include "m2c.h"

s32 HowManyEnemyInSpWaza(Unit *);
s32 GetRnd(void);
s32 UnitLogic_Skill60_Chance80(Unit *unit) {
    s32 alwaysRoll;
    UnitStatus *status = unit->status;

    if (status->condition == 7) {
        alwaysRoll = 1;
    } else {
        alwaysRoll = gGameData->attackParams[status->specialAttackId_u16].attackKind == 1 ? 1 : 0;
    }
    if (alwaysRoll == 0 && HowManyEnemyInSpWaza(unit) < 2) {
        return GetRnd() % 100 <= 0x50 ? 1 : 0;
    }
    {
        s32 roll = GetRnd() % 30;
        if (roll > gGameData->attackParams[unit->status->specialAttackId_u16].chance) {
            return 0;
        } else {
            return 1;
        }
    }
}
