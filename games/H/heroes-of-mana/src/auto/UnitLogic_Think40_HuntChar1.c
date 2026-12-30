#include "m2c.h"

void ReadySetUpWaza(s32);
s32 GetEnemyInOneUnitSite(s32);
s32 GetAooNoFromCharNo(s32);
s32 GetEnemyInSite(s32);
void changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);

void UnitLogic_Think40_HuntChar1(s32 unit) {
    s32 enemyNo;
    ReadySetUpWaza(unit);
    enemyNo = GetEnemyInOneUnitSite(unit);
    if (enemyNo == -1) {
        enemyNo = GetAooNoFromCharNo(1);
        if (enemyNo == -1) {
            enemyNo = GetEnemyInSite(unit);
            if (enemyNo == -1) {
                return;
            }
        }
    }
    if (distanceForBattle(enemyNo, unit) == 1) {
        changeOcc(3, unit, enemyNo, 0);
    } else {
        changeOcc(2, unit, enemyNo, 0);
    }
}
