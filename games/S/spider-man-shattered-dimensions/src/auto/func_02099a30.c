/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02099a30(s32 *arg0, s32 arg1, void *arg2) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    *arg0 = 8;
    if (arg2 == NULL) {
        *arg0 = 8;
        return;
    }
    temp_r1 = M2C_FIELD(arg2, s32 *, 8);
    temp_r4 = temp_r1 & 1;
    if ((temp_r4 != 0) && !(2 & temp_r1)) {
        temp_r4_2 = temp_r1 & 4;
        if ((temp_r4_2 != 0) && !(temp_r1 & 8)) {
            *arg0 = 3;
            return;
        }
        if ((temp_r1 & 8) && (temp_r4_2 == 0)) {
            *arg0 = 1;
            return;
        }
        *arg0 = 2;
        return;
    }
    if ((2 & temp_r1) && (temp_r4 == 0)) {
        temp_r3 = temp_r1 & 4;
        if ((temp_r3 != 0) && !(8 & temp_r1)) {
            *arg0 = 5;
            return;
        }
        if ((temp_r1 & 8) && (temp_r3 == 0)) {
            *arg0 = 7;
            return;
        }
        *arg0 = 6;
        return;
    }
    temp_r4_3 = temp_r1 & 4;
    if ((temp_r4_3 != 0) && !(8 & temp_r1)) {
        *arg0 = 4;
        return;
    }
    if ((temp_r1 & 8) && (temp_r4_3 == 0)) {
        *arg0 = 0;
    }
}
