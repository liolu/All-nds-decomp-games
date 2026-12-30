#include "game_state.h"
#include "m2c.h"

u32 GetRnd();
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetEnemyInSite(Unit *);

void UnitLogic_Think71_HuntWhenHurt(Unit *aoo) {
    s32 targetNo;
    s32 roll;

    ReadySetUpWaza();
    targetNo = GetEnemyInOneUnitSite(aoo);
    if (targetNo == -1) {
        if (aoo->status->hp * 100 / aoo->status->maxHp >= 0x50) {
            return;
        }
        targetNo = GetEnemyInSite(aoo);
        if (targetNo == -1) {
            return;
        }
    }
    if (distanceForBattle(targetNo, aoo) == 1) {
        changeOcc(3, aoo, targetNo, 0);
        return;
    }
    roll = GetRnd();
    if ((roll % 100) >= aoo->param->reactionChance) {
        return;
    }
    changeOcc(6, aoo, targetNo, 0);
}
