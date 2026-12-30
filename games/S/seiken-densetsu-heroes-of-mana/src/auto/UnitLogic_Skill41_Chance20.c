#include "game_state.h"
#include "m2c.h"

u32 GetRnd();
s32 HowManyEnemyInSpWaza(Unit *);

s32 UnitLogic_Skill41_Chance20(Unit *aoo) {
    s32 useSkill;
    s32 skipAreaCheck;
    s32 roll;
    s32 roll2;
    UnitStatus *status;

    status = aoo->status;
    if (status->condition == 7) {
        skipAreaCheck = 1;
    } else if (gGameData->attackParams[status->specialAttackId_u16].attackKind == 1) {
        skipAreaCheck = 1;
    } else {
        skipAreaCheck = 0;
    }
    if ((skipAreaCheck == 0) && (HowManyEnemyInSpWaza(aoo) < 2)) {
        roll = GetRnd();
        if ((roll % 100) <= 0x14) {
            useSkill = 1;
        } else {
            useSkill = 0;
        }
        return useSkill;
    }
    roll2 = GetRnd();
    if ((roll2 % 100) > (u32) (gGameData->attackParams[aoo->status->specialAttackId_u16].chance)) {
        return 0;
    }
    return 1;
}
