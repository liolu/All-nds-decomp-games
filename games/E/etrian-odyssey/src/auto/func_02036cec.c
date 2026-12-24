#include "m2c.h"

void *func_02036cec(void *arg0, u32 arg1) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    u32 temp_r3;
    u32 var_r1;

    if (arg0 == NULL) {
        return NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0x4C42544D) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        return NULL;
    }
    temp_r3 = M2C_FIELD(arg0, u32 *, 0x10);
    if (arg1 >= temp_r3) {
        var_r2_2 = 1;
    } else {
        var_r2_2 = 0;
    }
    if (var_r2_2 == 0) {
        var_r1 = 0;
    } else {
        var_r1 = arg1 - temp_r3;
        if (var_r1 < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
            var_r2_3 = 1;
        } else {
            var_r2_3 = 0;
        }
        if (var_r2_3 == 0) {
            var_r1 = 0;
        }
    }
    temp_r1 = M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0x14);
    if (temp_r1 == 0) {
        return NULL;
    }
    return arg0 + 0x10 + temp_r1;
}
