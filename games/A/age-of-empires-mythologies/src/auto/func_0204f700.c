/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204f700(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r3 = *arg2;
    temp_r0 = *arg1;
    if (temp_r0 < temp_r3) {
        temp_r3_2 = temp_r0 + 5;
        *arg1     = temp_r3_2;
        temp_r0_2 = *arg2;
        if (temp_r3_2 > temp_r0_2) {
            *arg1 = temp_r0_2;
        }
    } else if (temp_r0 > temp_r3) {
        temp_r3_3 = temp_r0 - 5;
        *arg1     = temp_r3_3;
        temp_r0_3 = *arg2;
        if (temp_r3_3 < temp_r0_3) {
            *arg1 = temp_r0_3;
        }
    }
}
