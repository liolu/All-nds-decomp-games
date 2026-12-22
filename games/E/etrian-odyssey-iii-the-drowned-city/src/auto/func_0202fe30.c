/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_020ffaf8;

s32 func_0202fe30(s32 arg0) {
    s32 temp_ip;
    s32 var_lr;

    var_lr = 0;
loop_1:
    temp_ip = (var_lr * 0x6C) + (s32) &data_020ffaf8;
    if ((M2C_FIELD(temp_ip, s32 *, 0x64) == 1) && ((temp_ip + 0x10) == arg0)) {
        return var_lr;
    }
    var_lr += 1;
    if (var_lr >= 0x60) {
        return -1;
    }
    goto loop_1;
}
