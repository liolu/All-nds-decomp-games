#include "m2c.h"

M2C_UNK func_020bcc6c(); /* extern */

void func_020990c8(M2C_UNK arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 var_r0;
    f32 var_r0_2;
    f32 var_r0_3;

    if (arg3 > 0.0f) {
        var_r0 = 0.5f + (4096.0f * arg3);
    } else {
        var_r0 = (4096.0f * arg3) - 0.5f;
    }
    if (arg2 > 0.0f) {
        var_r0_2 = 0.5f + (4096.0f * arg2);
    } else {
        var_r0_2 = (4096.0f * arg2) - 0.5f;
    }
    if (arg1 > 0.0f) {
        var_r0_3 = 0.5f + (4096.0f * arg1);
    } else {
        var_r0_3 = (4096.0f * arg1) - 0.5f;
    }
    func_020bcc6c(arg0, arg0, (s32) var_r0_3, (s32) var_r0_2, (s32) var_r0);
}
