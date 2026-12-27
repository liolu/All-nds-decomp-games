#include "m2c.h"

s32 func_02040a84(void *arg0, s32 arg1, s32 arg2) {
    u32 var_ip;
    void *var_lr;

    var_lr = arg0;
    var_ip = 0;
loop_1:
    if (M2C_FIELD(var_lr, u16 *, 0x28) != 0) {
        if ((arg1 == M2C_FIELD(var_lr, s32 *, 4)) && (arg2 == M2C_FIELD(var_lr, u8 *, 0x31))) {
            M2C_FIELD(arg0, s32 *, 0x2600) = (s32) ((var_ip * 0x4C) + (s32) arg0);
            return 1;
        }
        goto block_7;
    }
block_7:
    var_ip += 1;
    var_lr += 0x4C;
    if (var_ip >= 0x80U) {
        return 0;
    }
    goto loop_1;
}
