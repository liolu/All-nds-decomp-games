#include "game_state.h"
#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
void changeOcc(s32, s32, s32, s32);
void SetDestination(s32, s32, s32);
s32 GetNearDistance(s32, s32);
void ReadySetUpWaza(s32);
s32 GetEnemyInOneUnitSite(s32);
s32 distanceForBattle(s32, s32);

void UnitLogic_Think20_DefendWeakestPost(s32 unit) {
    s32 postHp[3] = {0, 0, 0};
    u8 postMask;
    s32 objNo;
    s32 targetNo;
    s32 enemyNo;

    postMask = 0;
    objNo    = GetAooNoFromCharNo(0xf0d);
    if (objNo > 0) {
        postHp[0] = gUnitStatusPtrs[objNo].status->hp;
        if (postHp[0] > 0) {
            postMask = 1;
        }
    }
    objNo = GetAooNoFromCharNo(0xf0e);
    if (objNo > 0) {
        postHp[1] = gUnitStatusPtrs[objNo].status->hp;
        if (postHp[1] > 0) {
            postMask |= 2;
        }
    }
    objNo = GetAooNoFromCharNo(0xf0f);
    if (objNo > 0) {
        postHp[2] = gUnitStatusPtrs[objNo].status->hp;
        if (postHp[2] > 0) {
            postMask |= 4;
        }
    }
    switch (postMask) {
        case 1:
            changeOcc(2, unit, GetAooNoFromCharNo(0xf0d), 0);
            break;
        case 2:
            changeOcc(2, unit, GetAooNoFromCharNo(0xf0e), 0);
            break;
        case 4:
            changeOcc(2, unit, GetAooNoFromCharNo(0xf0f), 0);
            break;
        case 3:
            if (postHp[0] <= postHp[1]) {
                targetNo = GetAooNoFromCharNo(0xf0d);
            } else {
                targetNo = GetAooNoFromCharNo(0xf0e);
            }
            changeOcc(2, unit, targetNo, 0);
            break;
        case 5:
            if (postHp[0] <= postHp[2]) {
                targetNo = GetAooNoFromCharNo(0xf0d);
            } else {
                targetNo = GetAooNoFromCharNo(0xf0f);
            }
            changeOcc(2, unit, targetNo, 0);
            break;
        case 6:
            if (postHp[1] <= postHp[2]) {
                targetNo = GetAooNoFromCharNo(0xf0e);
            } else {
                targetNo = GetAooNoFromCharNo(0xf0f);
            }
            changeOcc(2, unit, targetNo, 0);
            break;
        case 7:
            if (postHp[0] <= postHp[1]) {
                if (postHp[0] <= postHp[2]) {
                    targetNo = GetAooNoFromCharNo(0xf0d);
                } else if (postHp[1] <= postHp[2]) {
                    targetNo = GetAooNoFromCharNo(0xf0e);
                } else {
                    targetNo = GetAooNoFromCharNo(0xf0f);
                }
            } else if (postHp[1] <= postHp[2]) {
                targetNo = GetAooNoFromCharNo(0xf0e);
            } else {
                targetNo = GetAooNoFromCharNo(0xf0f);
            }
            changeOcc(2, unit, targetNo, 0);
            break;
        case 0:
        default:
            SetDestination(unit, 0x1e, 10);
            break;
    }
    if (postMask != 0 && GetNearDistance(unit, 5) == 0) {
        return;
    }
    ReadySetUpWaza(unit);
    enemyNo = GetEnemyInOneUnitSite(unit);
    if (enemyNo == -1) {
        return;
    }
    if (distanceForBattle(enemyNo, unit) != 1) {
        return;
    }
    changeOcc(3, unit, enemyNo, 0);
}
