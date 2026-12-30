#include "game_state.h"
#include "m2c.h"

s32 GetUnitType(Unit *);
s32 CanIUseSPwaza(Unit *);
s32 GetFriendOfAbnormal(Unit *);
s32 GetRnd(void);

s32 UnitLogicB_Skill_AutoSP(Unit *unit) {
    UnitStatus *status;
    u32 condition;
    s32 isSupport;
    s32 isCure;
    s32 roll;
    if (GetUnitType(unit) == 5 || GetUnitType(unit) == 6) {
        return 0;
    }
    if (CanIUseSPwaza(unit) == 0) {
        return 0;
    }
    status    = unit->status;
    condition = status->condition;
    if (condition == 7) {
        isSupport = 0;
    } else if (gGameData->attackParams[status->specialAttackId_u16].targetSide == 2) {
        isSupport = 1;
    } else {
        isSupport = 0;
    }
    if (isSupport == 1) {
        if (condition == 7) {
            isSupport = 0;
        } else if (gGameData->attackParams[status->specialAttackId_u16].effectType == 0x15) {
            isSupport = 1;
        } else {
            isSupport = 0;
        }
        if (isSupport == 1) {
            return 0;
        }
        if (condition == 7) {
            isCure = 0;
        } else if (gGameData->attackParams[status->specialAttackId_u16].effectType == 0x16) {
            isCure = 1;
        } else {
            isCure = 0;
        }
        if (isCure == 1) {
            if (GetFriendOfAbnormal(unit) != -1) {
                isCure = 1;
            } else {
                isCure = 0;
            }
            return isCure;
        }
        return 0;
    }
    roll = GetRnd();
    if (roll % 100 <= gGameData->attackParams[unit->status->specialAttackId_u16].chance) {
        return 1;
    }
    return 0;
}
