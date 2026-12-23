/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_0204db7c(s32 arg0, void *arg1, void *arg2, void *arg3) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r2;
    s16 temp_r4;
    s16 temp_r4_2;
    s16 temp_r4_3;

    temp_r4 = M2C_FIELD(arg2, s16 *, 4);
    temp_r0 = M2C_FIELD(arg1, s16 *, 4);
    if ((s32) temp_r0 <= (s32) temp_r4) {
        M2C_FIELD(arg3, s16 *, 4) = temp_r0;
    } else {
        M2C_FIELD(arg3, s16 *, 4) = temp_r4;
    }
    temp_r4_2 = M2C_FIELD(arg2, s16 *, 6);
    temp_r0_2 = M2C_FIELD(arg1, s16 *, 6);
    if ((s32) temp_r0_2 <= (s32) temp_r4_2) {
        M2C_FIELD(arg3, s16 *, 6) = temp_r0_2;
    } else {
        M2C_FIELD(arg3, s16 *, 6) = temp_r4_2;
    }
    temp_r4_3 = M2C_FIELD(arg2, s16 *, 8);
    temp_r0_3 = M2C_FIELD(arg1, s16 *, 8);
    if ((s32) temp_r0_3 >= (s32) temp_r4_3) {
        M2C_FIELD(arg3, s16 *, 8) = temp_r0_3;
    } else {
        M2C_FIELD(arg3, s16 *, 8) = temp_r4_3;
    }
    temp_r2   = M2C_FIELD(arg2, s16 *, 0xA);
    temp_r0_4 = M2C_FIELD(arg1, s16 *, 0xA);
    if ((s32) temp_r0_4 >= (s32) temp_r2) {
        M2C_FIELD(arg3, s16 *, 0xA) = temp_r0_4;
    } else {
        M2C_FIELD(arg3, s16 *, 0xA) = temp_r2;
    }
    return 1;
}
