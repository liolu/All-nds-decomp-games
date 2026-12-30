#include "m2c.h"

u32 GetRnd();
s32 changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);
s32 ReadySetUpWaza();
s32 GetEnemyInOneUnitSite(s32);

void UnitLogic_Think87_SlowAttack(s32 unit) {
    s32 enemyNo;
    s32 rollCopy;
    s32 roll;

    ReadySetUpWaza();
    enemyNo = GetEnemyInOneUnitSite(unit);
    if (enemyNo == -1) {
        return;
    }
    if (distanceForBattle(enemyNo, unit) != 1) {
        return;
    }
    roll     = GetRnd();
    rollCopy = roll;
    if ((roll % 100) >= 0x19) {
        return;
    }
    changeOcc(3, unit, enemyNo, 0);
}
