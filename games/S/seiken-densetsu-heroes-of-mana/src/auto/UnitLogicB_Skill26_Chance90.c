#include "m2c.h"

u32 GetRnd();

s32 UnitLogicB_Skill26_Chance90(void) {
    s32 unusedRnd;
    s32 rnd;

    rnd       = GetRnd();
    unusedRnd = rnd;
    if ((rnd % 100) <= 0x5A) {
        return 1;
    }
    return 0;
}
