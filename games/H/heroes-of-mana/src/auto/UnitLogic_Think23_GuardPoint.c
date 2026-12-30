#include "m2c.h"

s32 SetDestination(s32, s32, s32);
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);
s32 GetEnemyInOneUnitSite();

void UnitLogic_Think23_GuardPoint(s32 unit) {
    s32 enemyNo;

    enemyNo = GetEnemyInOneUnitSite();
    if (enemyNo == -1) {
        SetDestination(unit, 0x1A, 6);
    }
    if (distanceForBattle(enemyNo, unit) == 1) {
        changeOcc(3, unit, enemyNo, 0);
        return;
    }
    SetDestination(unit, 0x1A, 6);
}
