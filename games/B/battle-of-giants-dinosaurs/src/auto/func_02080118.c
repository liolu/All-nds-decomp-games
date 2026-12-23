/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

s32 func_02080118(void *arg0, s32 *arg1, void *arg2, void *arg3) {
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0);
    temp_r1 = *arg1;
    if (((s32) (temp_r6 - temp_r1) > (s32) M2C_FIELD(arg3, s32 *, 0)) ||
        ((s32) (temp_r6 + temp_r1) < (s32) M2C_FIELD(arg2, s32 *, 0))) {
        return 0;
    }
    temp_r6_2 = M2C_FIELD(arg0, s32 *, 4);
    if (((s32) (temp_r6_2 - temp_r1) > (s32) M2C_FIELD(arg3, s32 *, 4)) ||
        ((s32) (temp_r6_2 + temp_r1) < (s32) M2C_FIELD(arg2, s32 *, 4))) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    if (((s32) (temp_r5 - temp_r1) > (s32) M2C_FIELD(arg3, s32 *, 8)) ||
        ((s32) (temp_r5 + temp_r1) < (s32) M2C_FIELD(arg2, s32 *, 8))) {
        return 0;
    }
    return 1;
}
