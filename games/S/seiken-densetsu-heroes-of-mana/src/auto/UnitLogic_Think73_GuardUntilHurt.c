#include "game_state.h"
#include "m2c.h"

s32 SetDestination(Unit *, s32, s32);
s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(Unit *);

void UnitLogic_Think73_GuardUntilHurt(Unit *aoo) {
    s32 targetNo;
    UnitStatus *status;

    ReadySetUpWaza();
    targetNo = GetEnemyInOneUnitSite(aoo);
    if (targetNo == -1) {
        status = aoo->status;
        if (status->hp * 100 / status->maxHp < 0x50) {
            targetNo = GetAooNoFromCharNo(0);
            if (targetNo == -1) {
                return;
            }
        } else {
            SetDestination(aoo, 0x1B, 0xB);
            return;
        }
    }
    if (distanceForBattle(targetNo, aoo) == 1) {
        changeOcc(3, aoo, targetNo, 0);
        return;
    }
    if (aoo->status->hp * 100 / aoo->status->maxHp < 0x50) {
        changeOcc(6, aoo, targetNo, 0);
        return;
    }
    SetDestination(aoo, 0x1B, 0xB);
}
