/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0203f184(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (M2C_FIELD((arg0 + (var_r3 * 0x10)), s32 *, 0x18) == 0) {
        return arg0 + 0x14 + (var_r3 * 0x10);
    }
    var_r3 += 1;
    if (var_r3 >= 0x3E8) {
        return 0;
    }
    goto loop_1;
}
