#include "game_state.h"
#include "m2c.h"

s32 GetRnd();
s32 GetUnitBaseNoByAoo(Unit *);
s32 GetUnitType();
s32 distanceForBattle(s32, Unit *);
s32 SetWazaBySpOrNormal(Unit *, s32);
s32 GetFriendOfHalfHP(Unit *);
s32 GetFriendOfAbnormal(Unit *);

s32 UnitLogic_Skill_EnemyDefault(Unit *aoo) {
    UnitStatus *status;
    s32 isCurer;
    u32 jobType;
    s32 isSupport;
    s32 roll;
    s32 canHeal;
    s32 allyNo;
    s32 isHealer;
    s32 canCure;

    if (GetUnitType() == 6) {
        return 0;
    }
    if ((GetUnitBaseNoByAoo(aoo) == 0x22) || (GetUnitBaseNoByAoo(aoo) == 0x24) || (GetUnitBaseNoByAoo(aoo) == 0x26) ||
        (GetUnitBaseNoByAoo(aoo) == 0x2A) || (GetUnitBaseNoByAoo(aoo) == 0x2C) || (GetUnitBaseNoByAoo(aoo) == 0x34) ||
        (GetUnitBaseNoByAoo(aoo) == 0xB9) || (GetUnitBaseNoByAoo(aoo) == 0xBA)) {
        return 0;
    }
    status  = aoo->status;
    jobType = status->condition;
    if (jobType == 7) {
        isSupport = 0;
    } else if (gGameData->attackParams[status->specialAttackId_u16].targetSide == 2) {
        isSupport = 1;
    } else {
        isSupport = 0;
    }
    if (isSupport == 1) {
        if (jobType == 7) {
            isHealer = 0;
        } else if (gGameData->attackParams[status->specialAttackId_u16].effectType == 0x15) {
            isHealer = 1;
        } else {
            isHealer = 0;
        }
        if (isHealer == 1) {
            allyNo = GetFriendOfHalfHP(aoo);
            if (allyNo == -1) {
                return 0;
            }
            SetWazaBySpOrNormal(aoo, 1);
            if (distanceForBattle(allyNo, aoo) == 1) {
                canHeal = 1;
            } else {
                canHeal = 0;
            }
            return canHeal;
        }
        if (jobType == 7) {
            isCurer = 0;
        } else if (gGameData->attackParams[status->specialAttackId_u16].effectType == 0x16) {
            isCurer = 1;
        } else {
            isCurer = 0;
        }
        if (isCurer == 1) {
            if (GetFriendOfAbnormal(aoo) != -1) {
                canCure = 1;
            } else {
                canCure = 0;
            }
            return canCure;
        }
        return 0;
    }
    roll = GetRnd();
    if ((s32) (roll % 100) <= 5) {
        return 1;
    }
    return 0;
}
