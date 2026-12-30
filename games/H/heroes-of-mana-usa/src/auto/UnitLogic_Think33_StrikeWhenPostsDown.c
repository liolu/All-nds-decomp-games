#include "game_state.h"
#include "m2c.h"

void ReadySetUpWaza(Unit *);
s32 GetEnemyInOneUnitSite(Unit *);
s32 GetAooNoFromCharNo(s32);
s32 GetEnemyInSite(Unit *);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);

void UnitLogic_Think33_StrikeWhenPostsDown(Unit *unit) {
    u8 lostFlags;
    s32 enemyNo;
    s32 targetNo;
    UnitStatus *status;

    lostFlags = 0;
    ReadySetUpWaza(unit);
    enemyNo = GetEnemyInOneUnitSite(unit);
    if (enemyNo == -1) {
        targetNo = GetAooNoFromCharNo(0xF0F);
        if (targetNo == -1) {
            lostFlags = 1;
        } else {
            status = gUnitStatusPtrs[targetNo].status;
            if (status->hp < 0x32) {
                lostFlags = 1;
            }
        }
        targetNo = GetAooNoFromCharNo(0xF10);
        if (targetNo == -1) {
            lostFlags |= 2;
        } else {
            status = gUnitStatusPtrs[targetNo].status;
            if (status->hp < 0x32) {
                lostFlags |= 2;
            }
        }
        status = unit->status;
        lostFlags &= 3;
        if (status->hp * 100 / status->maxHp < 100) {
            lostFlags = 3;
        }
        if (GetAooNoFromCharNo(0x19) != -1) {
            lostFlags = 3;
        }
        if (lostFlags != 3) {
            return;
        }
        targetNo = GetAooNoFromCharNo(1);
        if (targetNo == -1) {
            targetNo = GetAooNoFromCharNo(0xE);
            if (targetNo == -1) {
                targetNo = GetEnemyInSite(unit);
            }
            if (targetNo == -1) {
                return;
            }
        }
    } else {
        targetNo = enemyNo;
    }
    if (distanceForBattle(targetNo, unit) == 1) {
        changeOcc(3, unit, targetNo, 0);
        return;
    }
    changeOcc(2, unit, targetNo, 0);
}
