#include "m2c.h"

s32 func_0209d6e0(void *arg0, s32 arg1) {
    s32 var_r3;
    s32 var_ip;
    void *var_lr;

    var_r3 = 0;
    var_ip = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1194) > 0) {
        var_lr = arg0;
    loop_2:
        if (arg1 == M2C_FIELD(var_lr, s32 *, 0x1004)) {
            var_r3 = (var_ip * 0x38) + (s32) (arg0 + 0xFD4);
        } else {
            var_ip += 1;
            var_lr += 0x38;
            if (var_ip < M2C_FIELD(arg0, s32 *, 0x1194)) {
                goto loop_2;
            }
        }
    }
    return var_r3;
}
