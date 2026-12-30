#include "game_state.h"
#include "m2c.h"

s32 GetRnd();
s32 GetUnitBaseNoByAoo(Unit *);
s32 GetUnitType();
s32 distanceForBattle(s32, Unit *);
s32 SetWazaBySpOrNormal(Unit *, s32);
s32 GetFriendOfHalfHP(Unit *);
s32 GetFriendOfAbnormal(Unit *);

s32 UnitLogicB_Skill_EnemyDefault(Unit *self) {
    UnitStatus *status;
    s32 isCure;
    u32 condition;
    s32 targetsFriend;
    s32 rnd;
    s32 inRange;
    s32 friendNo;
    s32 isHeal;
    s32 foundAbnormal;

    if (GetUnitType() == 6) {
        return 0;
    }
    if ((GetUnitBaseNoByAoo(self) == 0x22) || (GetUnitBaseNoByAoo(self) == 0x24) || (GetUnitBaseNoByAoo(self) == 0x26) ||
        (GetUnitBaseNoByAoo(self) == 0x2A) || (GetUnitBaseNoByAoo(self) == 0x2C) || (GetUnitBaseNoByAoo(self) == 0x34) ||
        (GetUnitBaseNoByAoo(self) == 0xB9) || (GetUnitBaseNoByAoo(self) == 0xBA)) {
        return 0;
    }
    status    = self->status;
    condition = status->condition;
    if (condition == 7) {
        targetsFriend = 0;
    } else if (gGameData->attackParams[status->specialAttackId_u16].targetSide == 2) {
        targetsFriend = 1;
    } else {
        targetsFriend = 0;
    }
    if (targetsFriend == 1) {
        if (condition == 7) {
            isHeal = 0;
        } else if (gGameData->attackParams[status->specialAttackId_u16].effectType == 0x15) {
            isHeal = 1;
        } else {
            isHeal = 0;
        }
        if (isHeal == 1) {
            friendNo = GetFriendOfHalfHP(self);
            if (friendNo == -1) {
                return 0;
            }
            SetWazaBySpOrNormal(self, 1);
            if (distanceForBattle(friendNo, self) == 1) {
                inRange = 1;
            } else {
                inRange = 0;
            }
            return inRange;
        }
        if (condition == 7) {
            isCure = 0;
        } else if (gGameData->attackParams[status->specialAttackId_u16].effectType == 0x16) {
            isCure = 1;
        } else {
            isCure = 0;
        }
        if (isCure == 1) {
            if (GetFriendOfAbnormal(self) != -1) {
                foundAbnormal = 1;
            } else {
                foundAbnormal = 0;
            }
            return foundAbnormal;
        }
        return 0;
    }
    rnd = GetRnd();
    if ((s32) (rnd % 100) <= 5) {
        return 1;
    }
    return 0;
}
