#include "game_state.h"
#include "m2c.h"

s32 GetFriendOfHalfHP(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
void SetWazaBySpOrNormal(Unit *, s32);
s32 GetEnemyInSite(Unit *);
s32 CheckObjIsResource(s32);
s32 GetUnitTypeByNo(s32);
void ReOrderOrderUnit(Unit *);
void ReadySetUpWaza(Unit *);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);

void UnitLogic_Think15_RaidType7(Unit *unit) {
    s32 target;
    s32 isHealSkill;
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
        if (GetUnitTypeByNo(target) != 7) {
            ReOrderOrderUnit(unit);
            return;
        }
    }
    ReadySetUpWaza(unit);
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
    } else {
        changeOcc(2, unit, target, 0);
    }
}
