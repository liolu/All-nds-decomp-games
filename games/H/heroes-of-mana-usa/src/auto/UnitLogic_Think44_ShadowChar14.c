#include "m2c.h"

void ReadySetUpWaza(s32);
s32 GetEnemyInOneUnitSite(s32);
s32 GetAooNoFromCharNo(s32);
void changeOcc(s32, s32, s32, s32);
s32 distanceForBattle(s32, s32);

void UnitLogic_Think44_ShadowChar14(s32 unit) {
    s32 enemyNo;
    s32 charNo;
    ReadySetUpWaza(unit);
    enemyNo = GetEnemyInOneUnitSite(unit);
    if (enemyNo == -1) {
        charNo = GetAooNoFromCharNo(0xe);
        if (charNo == -1) {
            return;
        }
        changeOcc(6, unit, charNo, 0);
        return;
    }
    if (distanceForBattle(enemyNo, unit) == 1) {
        changeOcc(3, unit, enemyNo, 0);
    } else {
        changeOcc(6, unit, enemyNo, 0);
    }
}
