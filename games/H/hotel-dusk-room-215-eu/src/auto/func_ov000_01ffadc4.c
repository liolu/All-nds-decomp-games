#include "m2c.h"

s32 func_ov000_01ffadc4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_ip;
    s32 var_lr;
    s32 var_r0;

    var_r0 = arg0;
    var_ip = 0;
    var_lr = 0;
loop_1:
    if ((M2C_FIELD(var_r0, s32 *, 0) != 0) && (M2C_FIELD(var_r0, s16 *, 0xC) == arg1) &&
        (M2C_FIELD(var_r0, s16 *, 0xE) == arg2)) {
        var_ip = var_r0;
    } else {
        var_lr += 1;
        var_r0 += 0x10;
        if (var_lr < 0x40) {
            goto loop_1;
        }
    }
    return var_ip;
}
