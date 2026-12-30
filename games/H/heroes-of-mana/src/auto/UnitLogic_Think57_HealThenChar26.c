#include "m2c.h"

s32 GetEnemyInOneUnitSite(void *);
s32 GetUnitOfFunc(void *, s32, s32, void *);
s32 distanceForRecover(s32, void *);
s32 _s32_div_f(s32, u16);
void changeOcc(s32, void *, s32, s32);
s32 GetAooNoFromCharNo(s32);
void ReadySetUpWaza(void *);
s32 distanceForBattle(s32, void *);
extern u8 SearchGoddessOrHookWithShipFunc;

void UnitLogic_Think57_HealThenChar26(void *unit) {
    s32 enemyNo = GetEnemyInOneUnitSite(unit);
    s32 targetNo;
    if (enemyNo == -1) {
        targetNo = GetUnitOfFunc(unit, 0, 1, &SearchGoddessOrHookWithShipFunc);
        if (targetNo != -1 && distanceForRecover(targetNo, unit) == 1) {
            u8 *status = *(u8 **) ((u8 *) unit + 0xE8);
            if (_s32_div_f(*(u16 *) (status + 0x10) * 0x64, *(u16 *) (status + 0x12)) < 0x64) {
                changeOcc(0, unit, targetNo, 0);
                return;
            }
        }
        targetNo = GetAooNoFromCharNo(0x1A);
        if (targetNo == -1) {
            return;
        }
        changeOcc(2, unit, targetNo, 0);
        return;
    }
    ReadySetUpWaza(unit);
    if (distanceForBattle(enemyNo, unit) == 1) {
        changeOcc(3, unit, enemyNo, 0);
        return;
    }
    changeOcc(2, unit, enemyNo, 0);
}
