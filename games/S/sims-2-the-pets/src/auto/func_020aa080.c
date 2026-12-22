/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_020aa080(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if ((s32) M2C_FIELD((arg0 + (var_r2 * 8)), s32 *, 0x14) > 0) {
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 0xA) {
        return 0;
    }
    goto loop_1;
}
