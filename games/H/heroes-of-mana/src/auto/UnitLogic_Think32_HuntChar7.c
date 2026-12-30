#include "game_state.h"
#include "m2c.h"

s32 distanceForRecover(s32, Unit *);
s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 GetEnemyInOneUnitSite();
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
extern void SearchGoddessOrHookWithShipFunc(void);

void UnitLogic_Think32_HuntChar7(Unit *aoo) {
    s32 enemyNo;
    s32 healerNo;
    s32 charNo;
    s32 charNo2;

    enemyNo = GetEnemyInOneUnitSite();
    if (enemyNo == -1) {
        healerNo = GetUnitOfFunc(aoo, 0, 1, SearchGoddessOrHookWithShipFunc);
        if ((healerNo != -1) && (distanceForRecover(healerNo, aoo) == 1)) {
            if (aoo->status->hp * 100 / aoo->status->maxHp < 0x64) {
                changeOcc(0, aoo, healerNo, 0);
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
    if (distanceForBattle(enemyNo, aoo) == 1) {
        changeOcc(3, aoo, enemyNo, 0);
        return;
    }
    charNo2 = GetAooNoFromCharNo(7);
    if (charNo2 == -1) {
        return;
    }
    changeOcc(2, aoo, charNo2, 0);
}
