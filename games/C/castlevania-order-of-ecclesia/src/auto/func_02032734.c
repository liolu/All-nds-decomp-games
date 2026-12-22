#include "m2c.h"

s32 func_02032734(s32 arg0, s32 arg1) {
    s32 var_ip;
    s32 var_lr;
    u8 temp_r3;

    var_lr = 0;
    var_ip = 0;
loop_1:
    temp_r3 = M2C_FIELD((arg0 + var_ip), u8 *, 0x1E);
    if (arg1 == temp_r3) {
        return 0;
    }
    var_ip += 1;
    if (temp_r3 == 0) {
        var_lr = 1;
    }
    if (var_ip >= 3) {
        return var_lr;
    }
    goto loop_1;
}
