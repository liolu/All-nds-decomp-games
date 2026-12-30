#include "m2c.h"

extern s32 _s32_div_f(s32, s32);
extern void ReadySetUpWaza(void *);
extern s32 GetEnemyInOneUnitSite(void *);
extern s32 GetAooNoFromCharNo(s32);
extern s32 distanceForBattle(s32, void *);
extern void changeOcc(s32, void *, s32, s32);

void UnitLogic_Think64_Char11WhenHurt(u8 *unit) {
    s32 targetNo;
    targetNo = GetEnemyInOneUnitSite(unit);
    if (targetNo == -1) {
        u8 *status = *(u8 **) (unit + 0xE8);
        if (_s32_div_f(*(u16 *) (status + 0x10) * 100, *(u16 *) (status + 0x12)) >= 100) {
            return;
        }
        targetNo = GetAooNoFromCharNo(11);
        if (targetNo == -1) {
            return;
        }
    }
    ReadySetUpWaza(unit);
    if (distanceForBattle(targetNo, unit) == 1) {
        changeOcc(3, unit, targetNo, 0);
        return;
    }
    changeOcc(2, unit, targetNo, 0);
}
