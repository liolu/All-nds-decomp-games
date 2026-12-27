/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_ov001_02185b34;

s32 func_ov001_020f9730(s32 arg0) {
    s32 temp_ip;
    s32 var_lr;

    var_lr = 0;
loop_1:
    temp_ip = (var_lr * 0x44) + (s32) &data_ov001_02185b34;
    if ((M2C_FIELD(temp_ip, u8 *, 0x40) == 0) && (arg0 == M2C_FIELD(temp_ip, u8 *, 0x42))) {
        return temp_ip;
    }
    var_lr += 1;
    if (var_lr >= 0xC) {
        return 0;
    }
    goto loop_1;
}
