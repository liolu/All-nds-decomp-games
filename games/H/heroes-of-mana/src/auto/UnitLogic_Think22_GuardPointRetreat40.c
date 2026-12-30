#include "game_state.h"
#include "m2c.h"

s32 SetDestination(Unit *, s32, s32);
s32 distanceForRecover(s32, Unit *);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
extern void SearchGoddessOrHookWithShipFunc(void);

void UnitLogic_Think22_GuardPointRetreat40(Unit *aoo) {
    s32 healerNo;
    s32 enemyNo;
    s32 retreating;
    BattleState *work;
    UnitStatus *status;

    status     = aoo->status;
    work       = gBattle;
    retreating = work->scriptFlags & 0x2000;
    if ((status->hp * 100 / status->maxHp < 0x28) || (retreating == 0x2000)) {
        work->scriptFlags |= 0x2000;
        if (aoo->status->hp * 100 / aoo->status->maxHp > 0x50) {
            gBattle->scriptFlags ^= 0x2000;
        }
        healerNo = GetUnitOfFunc(aoo, 0, 1, SearchGoddessOrHookWithShipFunc);
        if (healerNo != -1) {
            if (distanceForRecover(healerNo, aoo) == 1) {
                changeOcc(0, aoo, healerNo, 0);
                return;
            }
            changeOcc(6, aoo, healerNo, 0);
            return;
        }
    }
    enemyNo = GetEnemyInOneUnitSite(aoo);
    if (enemyNo == -1) {
        SetDestination(aoo, 0x13, 0x11);
        return;
    }
    if (distanceForBattle(enemyNo, aoo) == 1) {
        changeOcc(3, aoo, enemyNo, 0);
        return;
    }
    SetDestination(aoo, 0x13, 0x11);
}
