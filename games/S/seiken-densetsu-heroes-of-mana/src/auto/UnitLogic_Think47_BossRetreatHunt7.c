#include "game_state.h"
#include "m2c.h"

s32 distanceForRecover(s32, Unit *);
s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWaza(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
extern void SearchGoddessOrHookWithShipFunc(void);

void UnitLogic_Think47_BossRetreatHunt7(Unit *aoo) {
    s32 healerNo;
    s32 enemyNo;
    s32 healerNo2;
    s32 charNo;
    UnitStatus *status;

    status = aoo->status;
    if (status->hp * 100 / status->maxHp < 0x1E) {
        gBattle->scriptFlags |= 0x1000;
        status = aoo->status;
        if (status->hp * 100 / status->maxHp > 0x50) {
            gBattle->scriptFlags ^= 0x1000;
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
        healerNo2 = GetUnitOfFunc(aoo, 0, 1, SearchGoddessOrHookWithShipFunc);
        if ((healerNo2 != -1) && (distanceForRecover(healerNo2, aoo) == 1)) {
            status = aoo->status;
            if (status->hp * 100 / status->maxHp < 0x64) {
                changeOcc(0, aoo, healerNo2, 0);
                return;
            }
        }
        charNo = GetAooNoFromCharNo(7);
        if (charNo == -1) {
            return;
        }
        changeOcc(2, aoo, charNo, 0);
        return;
    }
    ReadySetUpWaza(aoo);
    if (distanceForBattle(enemyNo, aoo) == 1) {
        changeOcc(3, aoo, enemyNo, 0);
        return;
    }
    if (aoo->status->hp * 100 / aoo->status->maxHp > 0x46) {
        changeOcc(2, aoo, enemyNo, 0);
        return;
    }
    changeOcc(0, aoo, 0, 0);
}
