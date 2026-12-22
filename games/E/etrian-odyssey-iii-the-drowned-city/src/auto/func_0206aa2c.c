/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206aa2c(s32 arg0, s32 arg1) {
    s16 var_lr;
    s32 temp_ip;

    var_lr = 0;
loop_1:
    temp_ip = var_lr * 0x2C;
    if (arg1 == M2C_FIELD((arg0 + temp_ip), s32 *, 0x18)) {
        return arg0 + 0x18 + temp_ip;
    }
    var_lr += 1;
    if ((s32) var_lr >= 8) {
        return 0;
    }
    goto loop_1;
}
