/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c60c4(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r2;

    var_r0 = arg0;
    var_r2 = 0;
    if (var_r0 < 0) {
        var_r0 *= -1;
        var_r2 = 0x80000000;
    }
    return var_r2 | (arg1 | (var_r0 << 0xC));
}
