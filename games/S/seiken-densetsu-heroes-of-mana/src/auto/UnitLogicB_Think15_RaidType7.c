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

void UnitLogicB_Think15_RaidType7(Unit *self) {
    s32 isHealer;
    s32 target;
    UnitStatus *status = self->status;
    if (status->condition == 7) {
        isHealer = 0;
    } else {
        isHealer = gGameData->attackParams[status->specialAttackId_u16].effectType == 0x15 ? 1 : 0;
    }
    if (isHealer == 1) {
        target = GetFriendOfHalfHP(self);
        if (target == -1) {
            target = GetEnemyInOneUnitSite(self);
            SetWazaBySpOrNormal(self, 0);
        } else {
            SetWazaBySpOrNormal(self, 1);
        }
    } else {
        target = GetEnemyInOneUnitSite(self);
    }
    if (target == -1) {
        target = GetEnemyInSite(self);
        if (target == -1) {
            return;
        }
        if (CheckObjIsResource(target) == 1) {
            return;
        }
        if (GetUnitTypeByNo(target) != 7) {
            ReOrderOrderUnit(self);
            return;
        }
    }
    ReadySetUpWaza(self);
    if (distanceForBattle(target, self) == 1) {
        changeOcc(3, self, target, 0);
        return;
    }
    changeOcc(2, self, target, 0);
}
