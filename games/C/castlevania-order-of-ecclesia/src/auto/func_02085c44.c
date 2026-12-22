#include "m2c.h"

M2C_UNK func_02085134();  /* extern */

void func_02085c44(M2C_UNK arg0, u16 *arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5) {
    s32 var_r4;

    var_r4 = *arg3;
    if (((var_r4 & 0xE0) == 0xE0) && (var_r4 != -1)) {
        var_r4 &= 0x1F;
    }
    if (((var_r4 & 0xE0) == 0xE0) && (var_r4 != -1)) {
        var_r4 &= 0x1F;
    }
    if (var_r4 == 6) {
        if (*arg4 == 0) {
            var_r4 = 0xA;
        } else {
            *arg1 += arg2;
            func_02085134(arg0, *arg1, 0xFF, arg5);
            *arg4 -= 1;
        }
    }
    *arg3 = var_r4;
}
