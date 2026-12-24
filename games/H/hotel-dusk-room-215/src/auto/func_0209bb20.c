#include "m2c.h"

s32 func_020d9184();
s32 func_020d927c();
s32 func_020d84d0();
s32 func_020d9110();
s32 func_02097350();
s32 func_020d954c();
extern M2C_UNK data_021046b8;

void func_0209bb20(s32 *arg0, s16 *arg1, s16 *arg2, s32 arg3) {
    s16 var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    temp_r0 = *arg0;
    if (temp_r0 == 0) {
        *arg1 = func_020d9110(func_020d84d0(0x3F000000, func_020d927c(func_020d9184(0x40), arg3))) + 0x48;
        *arg2 = 0xE0;
        return;
    } else if (temp_r0 == 1) {
        if (func_02097350(&data_021046b8) != 0) {
            var_r6 = 4;
        } else {
            var_r6 = 0x9F;
        }
        temp_r5   = func_020d9184(0x18);
        temp_r0_2 = func_020d9110(func_020d954c(
            func_020d84d0(temp_r5, func_020d84d0(0x3F000000, func_020d927c(func_020d9184(0x50), arg3))), 0x41800000));
        *arg1     = var_r6;
        *arg2     = temp_r0_2 + 0x28;
        return;
    }
}
