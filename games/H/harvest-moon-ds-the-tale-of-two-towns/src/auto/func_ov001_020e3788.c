/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_020402c0;

s32 func_ov001_020e3788(s32 arg0) {
    s32 temp_lr;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
loop_1:
    temp_lr = (var_r5 * 0x48) + (s32) &data_020402c0;
    if ((M2C_FIELD(temp_lr, s8 *, 0x17) != -1) && (M2C_FIELD(temp_lr, u8 *, 0x1D) == 0)) {
        if (temp_lr == arg0) {
            return var_r4;
        }
        var_r4 += 1;
        goto block_6;
    }
block_6:
    var_r5 += 1;
    if (var_r5 >= 0x14) {
        return var_r4;
    }
    goto loop_1;
}
