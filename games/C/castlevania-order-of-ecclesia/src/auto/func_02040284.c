#include "m2c.h"

void func_02040284(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r3 > arg1) {
        M2C_FIELD(arg0, s32 *, 0) = arg1;
    } else {
        temp_r1 = 0 - arg1;
        if (temp_r3 < temp_r1) {
            M2C_FIELD(arg0, s32 *, 0) = temp_r1;
        }
    }
    temp_r3_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r3_2 > arg2) {
        M2C_FIELD(arg0, s32 *, 4) = arg2;
        return;
    }
    temp_r1_2 = 0 - arg2;
    if (temp_r3_2 < temp_r1_2) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r1_2;
    }
}
