#include "m2c.h"

extern s32 data_020f05b4;

s32 func_020300f4(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_ip;
    u32 var_lr;
    void *temp_r3;

    var_lr = 0;
    var_ip = data_020f05b4 + 0xC80;
loop_1:
    if (*var_ip == 0) {
        temp_r3                          = data_020f05b4 + (var_lr * 0x10);
        M2C_FIELD(temp_r3, s32 *, 0xC80) = arg0;
        M2C_FIELD(temp_r3, s32 *, 0xC84) = arg1;
        M2C_FIELD(temp_r3, s32 *, 0xC88) = arg2;
        return 1;
    }
    var_lr += 1;
    var_ip = (s32 *) ((s8 *) var_ip + 0x10);
    if (var_lr >= 6U) {
        return 0;
    }
    goto loop_1;
}
