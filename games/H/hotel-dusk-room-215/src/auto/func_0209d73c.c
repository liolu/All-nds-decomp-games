#include "m2c.h"

s32 func_0209d73c(void *arg0, s32 arg1) {
    s16 temp_lr;
    s32 var_r3;
    void *var_ip;

    temp_lr = M2C_FIELD(arg0, s16 *, 0x12B8);
    var_r3  = 0;
    if ((s32) temp_lr > 0) {
        var_ip = arg0;
        do {
            if (arg1 == M2C_FIELD(var_ip, s32 *, 0x12EC)) {
                return (var_r3 * 0x38) + (s32) (arg0 + 0x12BC);
            }
            var_r3 += 1;
            var_ip += 0x38;
        } while (var_r3 < (s32) temp_lr);
    }
    return 0;
}
