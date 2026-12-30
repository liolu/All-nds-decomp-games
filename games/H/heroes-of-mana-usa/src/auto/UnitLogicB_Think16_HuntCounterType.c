#include "game_state.h"
#include "m2c.h"

s32 GetFriendOfHalfHP(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
void SetWazaBySpOrNormal(Unit *, s32);
s32 GetEnemyInSite(Unit *);
s32 CheckObjIsResource(s32);
s32 GetUnitType(Unit *);
s32 GetUnitTypeByNo(s32);
void ReadySetUpWaza(Unit *);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
s32 _s32_div_f(s32, s32);
void UnitLogicB_Think16_HuntCounterType(Unit *unit) {
    s32 isHealSkill;
    s32 target;
    if (unit->status->condition == 7) {
        isHealSkill = 0;
    } else if (gGameData->attackParams[unit->status->specialAttackId_u16].effectType == 0x15) {
        isHealSkill = 1;
    } else {
        isHealSkill = 0;
    }
    if (isHealSkill == 1) {
        target = GetFriendOfHalfHP(unit);
        if (target == -1) {
            target = GetEnemyInOneUnitSite(unit);
            SetWazaBySpOrNormal(unit, 0);
        } else {
            SetWazaBySpOrNormal(unit, 1);
        }
    } else {
        target = GetEnemyInOneUnitSite(unit);
    }
    if (target == -1) {
        target = GetEnemyInSite(unit);
        if (target == -1) {
            return;
        }
        if (CheckObjIsResource(target) == 1) {
            return;
        }
        switch (GetUnitType(unit)) {
            case 1:
                if (GetUnitTypeByNo(target) == 4) {
                    changeOcc(2, unit, target, 0);
                    return;
                }
                break;
            case 2:
                if (GetUnitTypeByNo(target) == 1) {
                    changeOcc(2, unit, target, 0);
                    return;
                }
                break;
            case 3:
                if (GetUnitTypeByNo(target) == 2) {
                    changeOcc(2, unit, target, 0);
                    return;
                }
                break;
            case 4:
                if (GetUnitTypeByNo(target) == 3) {
                    changeOcc(2, unit, target, 0);
                    return;
                }
                break;
            case 5:
                if (GetUnitTypeByNo(target) == 5) {
                    changeOcc(2, unit, target, 0);
                    return;
                }
                break;
            case 6:
                if (GetUnitTypeByNo(target) == 6) {
                    changeOcc(2, unit, target, 0);
                    return;
                }
                break;
        }
        {
            UnitStatus *status = unit->status;
            if (status->hp <= gUnitStatusPtrs[target].status->hp) {
                if (_s32_div_f(status->hp * 100, status->maxHp) >= 100) {
                    return;
                }
            }
            changeOcc(2, unit, target, 0);
            return;
        }
    }
    ReadySetUpWaza(unit);
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
        return;
    }
    changeOcc(2, unit, target, 0);
}
