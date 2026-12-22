/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

s8 func_0208f150(s32 arg0) {
    s16 temp_r1;
    s32 var_ip;
    s32 var_lr;

    var_ip = 0;
loop_1:
    var_lr = 0;
loop_2:
    temp_r1 = M2C_FIELD((arg0 + (var_ip * 0x10) + (var_lr * 4)), s16 *, 0xA6);
    if (((s32) temp_r1 >= 0x14) && ((s32) temp_r1 <= 0x53)) {
        return (s8) (temp_r1 - 0x14);
    }
    var_lr += 1;
    if (var_lr >= 4) {
        var_ip += 1;
        if (var_ip >= 3) {
            return -1;
        }
        goto loop_1;
    }
    goto loop_2;
}
