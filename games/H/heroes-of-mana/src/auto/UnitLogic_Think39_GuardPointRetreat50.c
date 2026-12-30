#include "game_state.h"
#include "m2c.h"

s32 SetDestination(Unit *, s32, s32);
s32 distanceForRecover(s32, Unit *);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
extern void SearchGoddessOrHookWithShipFunc(void);

void UnitLogic_Think39_GuardPointRetreat50(Unit *aoo) {
    s32 healerNo;
    s32 enemyNo;
    s32 retreating;
    BattleState *work;
    UnitStatus *status;

    status     = aoo->status;
    work       = gBattle;
    retreating = work->scriptFlags & 0x4000;
    if ((status->hp * 100 / status->maxHp < 0x32) || (retreating == 0x4000)) {
        work->scriptFlags |= 0x4000;
        if (aoo->status->hp * 100 / aoo->status->maxHp > 0x5A) {
            gBattle->scriptFlags ^= 0x4000;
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
        SetDestination(aoo, 0x17, 0x15);
        return;
    }
    ReadySetUpWaza(aoo);
    if (distanceForBattle(enemyNo, aoo) == 1) {
        changeOcc(3, aoo, enemyNo, 0);
        return;
    }
    SetDestination(aoo, 0x17, 0x15);
}
