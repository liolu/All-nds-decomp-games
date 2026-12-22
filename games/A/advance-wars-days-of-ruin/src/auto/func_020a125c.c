#include "m2c.h"

extern void *data_0211fb5c;

s32 func_020a125c(s32 arg0) {
    s8 temp_r0;
    s8 temp_r0_2;
    s8 temp_r1;
    s8 temp_r1_2;
    void *temp_r2;
    void *temp_r3;

    if (arg0 == M2C_FIELD(data_0211fb5c, s8 *, 0x5B)) {
        return 0;
    }
    temp_r3 = data_0211fb5c + (arg0 + 1);
    temp_r2 = data_0211fb5c + arg0;
    temp_r1 = M2C_FIELD(temp_r3, s8 *, 0x36);
    temp_r0 = M2C_FIELD(temp_r2, s8 *, 0x36);
    if ((s32) temp_r0 < (s32) temp_r1) {
        return 1;
    }
    if ((s32) temp_r0 > (s32) temp_r1) {
        return 3;
    }
    temp_r1_2 = M2C_FIELD(temp_r3, s8 *, 0x42);
    temp_r0_2 = M2C_FIELD(temp_r2, s8 *, 0x42);
    if ((s32) temp_r0_2 < (s32) temp_r1_2) {
        return 2;
    }
    if ((s32) temp_r0_2 > (s32) temp_r1_2) {
        return 4;
    }
    return 0;
}
