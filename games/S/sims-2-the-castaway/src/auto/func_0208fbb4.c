#include "m2c.h"

extern u8 data_020b3858;
extern u8 data_020b3864;

s32 func_0208fbb4(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 var_lr;
    u8 *var_r4;
    u8 *var_r5;

    var_r4 = &data_020b3858;
    var_r5 = &data_020b3864;
    var_lr = 0;
loop_1:
    if ((*var_r4 == arg0) && (*var_r5 == arg1)) {
        *arg2 = var_lr & 3;
        *arg3 = var_lr >> 2;
        return 1;
    }
    var_lr += 1;
    var_r4 += 1;
    var_r5 += 1;
    if (var_lr >= 0xC) {
        return 0;
    }
    goto loop_1;
}
