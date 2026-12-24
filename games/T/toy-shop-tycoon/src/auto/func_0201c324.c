/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201c324(s32 arg0, void *arg1, void *arg2) {
    s32 temp_r0;
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg2, s32 *, 0x18) - M2C_FIELD(arg1, s32 *, 0x18);
    temp_r0 = M2C_FIELD(arg2, s32 *, 0x1C) - M2C_FIELD(arg1, s32 *, 0x1C);
    if (temp_r3 > 0) {
        if (temp_r0 > 0) {
            return 2;
        }
        if (temp_r0 < 0) {
            return 7;
        }
        return 4;
    }
    if (temp_r3 < 0) {
        if (temp_r0 > 0) {
            return 0;
        }
        if (temp_r0 < 0) {
            return 5;
        }
        return 3;
    }
    if (temp_r0 > 0) {
        return 1;
    }
    if (temp_r0 < 0) {
        return 6;
    }
    return 8;
}
