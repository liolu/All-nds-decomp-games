/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

void func_02041e0c(void *arg0, s16 *arg1, s16 *arg2) {
    s16 temp_r1;
    s16 temp_r4;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r5;

    temp_r4 = *arg1;
    temp_r5 = M2C_FIELD(arg0, s32 *, 0);
    if ((s32) temp_r4 < temp_r5) {
        *arg1 = (s16) temp_r5;
    } else {
        temp_r3 = M2C_FIELD(arg0, s32 *, 8);
        if ((s32) temp_r4 > temp_r3) {
            *arg1 = (s16) temp_r3;
        }
    }
    temp_r1   = *arg2;
    temp_r3_2 = M2C_FIELD(arg0, s32 *, 4);
    if ((s32) temp_r1 < temp_r3_2) {
        *arg2 = (s16) temp_r3_2;
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((s32) temp_r1 > temp_r0) {
        *arg2 = (s16) temp_r0;
    }
}
