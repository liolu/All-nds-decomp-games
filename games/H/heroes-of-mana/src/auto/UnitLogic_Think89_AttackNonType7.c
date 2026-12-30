#include "m2c.h"

s32 GetUnitTypeByNo(s32);
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(s32);

void UnitLogic_Think89_AttackNonType7(s32 unit) {
    s32 enemyNo;

    ReadySetUpWaza();
    enemyNo = GetEnemyInOneUnitSite(unit);
    if (enemyNo == -1) {
        return;
    }
    if (GetUnitTypeByNo(enemyNo) == 7) {
        return;
    }
    if (distanceForBattle(enemyNo, unit) != 1) {
        return;
    }
    changeOcc(3, unit, enemyNo, 0);
}
