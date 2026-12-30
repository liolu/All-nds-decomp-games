#include "m2c.h"

u32 GetRnd();
s32 GetNearDistance(void *, s32);
s32 changeOcc(s32, void *, s32, s32);
s32 distanceForBattle(s32, void *);

s32 UnitLogicB_OnNear_Approach11(void *self, s32 target) {
    s32 unusedRnd;
    s32 rnd;

    if (GetNearDistance(self, 3) == 0) {
        return 0;
    }
    if (distanceForBattle(target, self) == 1) {
        changeOcc(3, self, target, 0);
        return 1;
    }
    rnd       = GetRnd();
    unusedRnd = rnd;
    if ((rnd % 100) >= M2C_FIELD(M2C_FIELD(self, void **, 0xEC), u8 *, 6)) {
        return 0;
    }
    changeOcc(6, self, target, 0);
    return 1;
}
