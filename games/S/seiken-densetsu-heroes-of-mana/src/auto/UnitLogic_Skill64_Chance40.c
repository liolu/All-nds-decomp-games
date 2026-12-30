#include "game_state.h"
#include "m2c.h"

s32 GetUnitType(Unit *);
s32 HowManyEnemyInSpWaza(Unit *);
s32 GetRnd(void);
s32 UnitLogic_Skill64_Chance40(Unit *unit) {
    s32 alwaysRoll;
    s32 roll;

    if (GetUnitType(unit) == 1) {
        return 0;
    }
    if (unit->status->condition == 7) {
        alwaysRoll = 1;
    } else if (gGameData->attackParams[unit->status->specialAttackId_u16].attackKind == 1) {
        alwaysRoll = 1;
    } else {
        alwaysRoll = 0;
    }
    if (alwaysRoll == 0 && HowManyEnemyInSpWaza(unit) < 2) {
        roll = GetRnd();
        return roll % 100 <= 0x28;
    }
    roll = GetRnd();
    if ((u32) (roll % 60) > gGameData->attackParams[unit->status->specialAttackId_u16].chance) {
        return 0;
    }
    return 1;
}
