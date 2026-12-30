#include "m2c.h"

s32 _s32_div_f(s32, s32);
void ReadySetUpWaza(void *);
s32 GetEnemyInOneUnitSite(void *);
s32 GetAooNoFromUnitBaseNo(s32);
s32 GetAooNoFromCharNo(s32);
void changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);

void UnitLogicB_Think22_PhasedHunt(u8 *self) {
    s32 target;
    s32 hpPercent;
    u8 *status;

    ReadySetUpWaza(self);
    target = GetEnemyInOneUnitSite(self);
    if (target == -1) {
        status    = *(u8 **) (self + 0xE8);
        hpPercent = _s32_div_f(*(u16 *) (status + 0x10) * 0x64, *(u16 *) (status + 0x12));
        if (hpPercent >= 0x50) {
            return;
        }
        if (hpPercent < 0x50 && hpPercent >= 0x3C) {
            target = GetAooNoFromUnitBaseNo(0x3D);
        } else if (hpPercent < 0x3C && hpPercent <= 0x1E) {
            target = GetAooNoFromCharNo(0);
        } else if (hpPercent < 0x1E) {
            target = GetAooNoFromCharNo(1);
            if (target == -1) {
                target = GetAooNoFromCharNo(0xB);
            }
        }
        if (target == -1) {
            return;
        }
        changeOcc(2, self, target, 0);
        return;
    }
    if (distanceForBattle(target, self) == 1) {
        changeOcc(3, self, target, 0);
        return;
    }
    changeOcc(2, self, target, 0);
}
