#include "m2c.h"
extern "C" {
s32 func_020b4a80(s8 *arg0, s32 arg1, s8 *arg2) {
    s32 temp_ip;
    s32 var_lr;
    s32 var_r4;
    s8 *var_r5;
    s32 var_r6;

    var_lr  = (s32) (0);
    temp_ip = (s32) (*M2C_FIELD(arg0, s32 **, 4));
    var_r4  = (s32) (0);
    var_r6  = (s32) (0);
    var_r5  = (s8 *) (M2C_FIELD(arg0, s8 **, 8));
    if (temp_ip > 0) {
    loop_1:
        if (M2C_FIELD(var_r5, s16 *, 0) == arg1) {
            M2C_FIELD(arg2, s8 **, 0)   = (s8 *) ((s8 *) (var_r5 + 4));
            M2C_FIELD(arg2, s32 *, 8)   = (s32) (arg1);
            var_r4                      = (s32) (1);
            M2C_FIELD(arg2, s32 *, 4)   = (s32) ((s32) M2C_FIELD(var_r5, s16 *, 2));
            M2C_FIELD(arg2, s32 *, 0xC) = (s32) ((s32) ((var_lr * 0x28) + M2C_FIELD(arg0, s32 *, 0xC)));
        } else {
            var_r6 += 1;
            var_lr += M2C_FIELD(var_r5, s16 *, 2) - 1;
            var_r5 += 0x14;
            if (var_r6 < temp_ip) {
                goto loop_1;
            }
        }
    }
    return (s32) (var_r4);
}
}
