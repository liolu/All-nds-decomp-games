#include "m2c.h"

s32 func_0205f53c(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_r3;
    s32 var_ip;
    void *var_lr;

    var_lr = arg0 + 0x5DC;
    var_ip = 0;
loop_1:
    temp_r3 = M2C_FIELD(var_lr, s32 *, 4);
    if ((temp_r3 != -1) && (temp_r3 == *arg2)) {
        return 1;
    }
    var_ip += 1;
    var_lr += 0xC;
    if (var_ip >= 4) {
        return 0;
    }
    goto loop_1;
}
