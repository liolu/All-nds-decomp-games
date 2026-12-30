#include "m2c.h"
void ReadySetUpWaza(void *);
s32 GetEnemyInOneUnitSite(void *);
s32 GetAooNoFromCharNo(s32);
void changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);
s32 _s32_div_f(s32, s32);
void UnitLogic_Think52_Char1WhenHurt(u8 *unit) {
    s32 target;
    u8 *status;
    ReadySetUpWaza(unit);
    target = GetEnemyInOneUnitSite(unit);
    status = *(u8 **) (unit + 0xe8);
    if (_s32_div_f(*(u16 *) (status + 0x10) * 100, *(u16 *) (status + 0x12)) < 0x50) {
        target = GetAooNoFromCharNo(1);
    }
    if (target == -1) {
        return;
    }
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
        return;
    }
    changeOcc(2, unit, target, 0);
}
