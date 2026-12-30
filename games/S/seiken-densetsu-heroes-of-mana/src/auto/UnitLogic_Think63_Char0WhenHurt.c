#include "m2c.h"

extern s32 _s32_div_f(s32, s32);
extern void ReadySetUpWaza(void *);
extern s32 GetEnemyInOneUnitSite(void *);
extern s32 GetAooNoFromCharNo(s32);
extern s32 distanceForBattle(s32, void *);
extern void changeOcc(s32, void *, s32, s32);

void UnitLogic_Think63_Char0WhenHurt(u8 *arg0) {
    s32 r4;
    ReadySetUpWaza(arg0);
    r4 = GetEnemyInOneUnitSite(arg0);
    if (r4 == -1) {
        u8 *p = *(u8 **) (arg0 + 0xE8);
        if (_s32_div_f(*(u16 *) (p + 0x10) * 100, *(u16 *) (p + 0x12)) < 99) {
            r4 = GetAooNoFromCharNo(0);
        }
    }
    if (r4 == -1) {
        return;
    }
    if (distanceForBattle(r4, arg0) == 1) {
        changeOcc(3, arg0, r4, 0);
        return;
    }
    changeOcc(2, arg0, r4, 0);
}
