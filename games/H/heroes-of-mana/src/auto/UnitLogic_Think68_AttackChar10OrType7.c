#include "game_state.h"
#include "m2c.h"

void ReadySetUpWaza(s32);
s32 GetEnemyInOneUnitSite(s32);
s32 GetAooNoFromCharNo(s32);
s32 GetEnemyInSite(s32);
s32 GetUnitTypeByNo(s32);
s32 distanceForBattle(s32, s32);
void changeOcc(s32, s32, s32, s32);

void UnitLogic_Think68_AttackChar10OrType7(s32 unit) {
    s32 charNo;
    s32 targetNo;
    s32 shouldAttack = 0;
    ReadySetUpWaza(unit);
    targetNo = GetEnemyInOneUnitSite(unit);
    if (targetNo == -1) {
        charNo = GetAooNoFromCharNo(0x10);
        if (charNo != -1 && gUnitStatusPtrs[charNo].status->hp < 0x9C4) {
            shouldAttack = 1;
        }
        if (shouldAttack <= 0) {
            return;
        }
        targetNo = GetEnemyInSite(unit);
        if (targetNo == -1) {
            return;
        }
        if (targetNo != GetAooNoFromCharNo(0xA) && GetUnitTypeByNo(targetNo) != 7) {
            return;
        }
    }
    if (distanceForBattle(targetNo, unit) == 1) {
        changeOcc(3, unit, targetNo, 0);
    } else {
        changeOcc(2, unit, targetNo, 0);
    }
}
