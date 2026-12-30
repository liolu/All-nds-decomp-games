#include "m2c.h"

s32 func_02097358();
extern M2C_UNK data_02104738;

void func_020a3640(s32 arg0, u8 *arg1) {
    u8 temp_r0;

    if (arg1 == 0) {
        return;
    }
    if ((u32) *arg1 > 2U) {
        *arg1 = 2;
    }
    if (func_02097358(&data_02104738) == 0) {
        return;
    }
    temp_r0 = *arg1;
    if (temp_r0 == 0) {
        *arg1 = 1;
        return;
    } else if (temp_r0 == 1) {
        *arg1 = 0;
        return;
    }
}
