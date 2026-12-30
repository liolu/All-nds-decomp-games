#include "game_state.h"
#include "m2c.h"

s32 SetDestination(Unit *, s32, s32);
s32 distanceForRecover(s32, Unit *);
s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);
s32 ReadySetUpWaza(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetUnitOfFunc(Unit *, s32, s32, void *);
extern void SearchGoddessOrHookWithShipFunc(void);

void UnitLogic_Think41_RetreatGuard7Then5(Unit *aoo) {
    s32 healerNo;
    s32 enemyNo;
    s32 charNo;
    s32 charNo2;
    s32 charNo3;
    s32 charNo4;
    s32 retreating;
    BattleState *work;
    UnitStatus *status;

    status     = aoo->status;
    work       = gBattle;
    retreating = work->scriptFlags & 0x1000;
    if ((status->hp * 100 / status->maxHp < 0x1E) || (retreating == 0x1000)) {
        work->scriptFlags |= 0x1000;
        if (aoo->status->hp * 100 / aoo->status->maxHp > 0x50) {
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
        charNo = GetAooNoFromCharNo(7);
        if (charNo == -1) {
            charNo2 = GetAooNoFromCharNo(5);
            if (charNo2 == -1) {
                SetDestination(aoo, 0x12, 8);
                return;
            }
            changeOcc(2, aoo, charNo2, 0);
            return;
        }
        if (gUnitStatusPtrs[charNo].status->hp < 0x190) {
            changeOcc(2, aoo, charNo, 0);
            return;
        }
        charNo3 = GetAooNoFromCharNo(5);
        if (charNo3 == -1) {
            SetDestination(aoo, 0x12, 8);
            return;
        }
        changeOcc(2, aoo, charNo3, 0);
        return;
    }
    ReadySetUpWaza(aoo);
    if (distanceForBattle(enemyNo, aoo) == 1) {
        changeOcc(3, aoo, enemyNo, 0);
        return;
    }
    charNo4 = GetAooNoFromCharNo(7);
    if ((charNo4 != -1) && (gUnitStatusPtrs[charNo4].status->hp < 0xC8)) {
        changeOcc(2, aoo, charNo4, 0);
        return;
    }
    SetDestination(aoo, 0x12, 8);
}
