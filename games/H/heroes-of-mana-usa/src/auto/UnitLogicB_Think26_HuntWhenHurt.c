#include "game_state.h"
#include "m2c.h"

s32 CheckObjIsResource(s32);
s32 GetAooNoFromCharNo(s32);
s32 GetUnitTypeByNo(s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetEnemyInSite(Unit *);

void UnitLogicB_Think26_HuntWhenHurt(Unit *self) {
    s32 target;
    UnitStatus *status;

    ReadySetUpWaza();
    target = GetEnemyInOneUnitSite(self);
    if (target == -1) {
        status = self->status;
        if (status->hp * 100 / status->maxHp < 0x50) {
            target = GetAooNoFromCharNo(1);
            if (target == -1) {
                target = GetEnemyInSite(self);
                if (target == -1) {
                    return;
                }
                if (CheckObjIsResource(target) == 1) {
                    return;
                }
                if (GetUnitTypeByNo(target) != 7) {
                    return;
                }
            }
        } else {
            changeOcc(0, self, 0, 0);
            return;
        }
    }
    if (distanceForBattle(target, self) == 1) {
        changeOcc(3, self, target, 0);
        return;
    }
    if (self->status->hp * 100 / self->status->maxHp > 0x50) {
        changeOcc(2, self, target, 0);
        return;
    }
    changeOcc(0, self, 0, 0);
}
