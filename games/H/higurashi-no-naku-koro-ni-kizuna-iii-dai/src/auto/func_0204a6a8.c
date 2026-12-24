#include "m2c.h"

u32 func_0204a6a8(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 (*arg4)(u32, M2C_UNK, M2C_UNK)) {
    s32 temp_r0_2;
    s32 var_r7;
    s32 var_r8;
    u32 temp_r0;
    u32 var_r9;

    var_r8 = arg0;
    var_r7 = arg1;
loop_1:
    temp_r0   = var_r8 + var_r7;
    var_r9    = (u32) ((temp_r0 + (temp_r0 >> 0x1F)) << 0xF) >> 0x10;
    temp_r0_2 = arg4(var_r9, arg2, arg3);
    if (temp_r0_2 == 0) {
        return var_r9;
    }
    if (var_r8 < var_r7) {
        if (temp_r0_2 < 0) {
            if ((s32) var_r9 > 0) {
                var_r9 -= 1;
            }
            var_r7 = (s32) var_r9;
        } else {
            var_r8 = var_r9 + 1;
        }
        goto loop_1;
    }
    return -1U;
}
