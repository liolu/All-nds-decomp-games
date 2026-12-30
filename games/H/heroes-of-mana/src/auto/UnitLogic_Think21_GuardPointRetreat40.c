#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32, u16);
s32 SetDestination(void *, s32, s32);
s32 distanceForRecover(s32, void *);
s32 changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(void *);
s32 GetUnitOfFunc(void *, s32, s32, s32 *);
extern s32 SearchGoddessOrHookWithShipFunc;

void UnitLogic_Think21_GuardPointRetreat40(Unit *aoo) {
    s32 healerNo;
    s32 enemyNo;
    s32 retreating;
    UnitStatus *status2;
    UnitStatus *status22;
    void *work;

    status22   = (void *) aoo->status;
    work       = (u8 *) gBattle;
    retreating = M2C_FIELD(work, s32 *, 0x8C) & 0x1000;
    if ((_s32_div_f(status22->hp * 0x64, status22->maxHp) < 0x28) || (retreating == 0x1000)) {
        M2C_FIELD(work, s32 *, 0x8C) |= 0x1000;
        status2 = (void *) aoo->status;
        if (_s32_div_f(status2->hp * 0x64, status2->maxHp) > 0x50) {
            gBattle->scriptFlags ^= 0x1000;
        }
        healerNo = GetUnitOfFunc(aoo, 0, 1, &SearchGoddessOrHookWithShipFunc);
        if (healerNo != -1) {
            if (distanceForRecover(healerNo, aoo) == 1) {
                changeOcc(0, aoo, healerNo, 0);
                return;
            }
            changeOcc(6, aoo, healerNo, 0);
            return;
        }
        SetDestination(aoo, 0x11, 3);
        return;
    }
    enemyNo = GetEnemyInOneUnitSite(aoo);
    if (enemyNo == -1) {
        SetDestination(aoo, 0xB, 5);
        return;
    }
    ReadySetUpWaza(aoo);
    if (distanceForBattle(enemyNo, aoo) == 1) {
        changeOcc(3, aoo, enemyNo, 0);
        return;
    }
    SetDestination(aoo, 0xB, 5);
}
