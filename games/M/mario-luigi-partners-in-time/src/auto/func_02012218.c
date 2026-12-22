/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02012218(s32 arg0, u32 arg1) {
    s32 var_r2;
    u32 var_r1;

    var_r1 = arg1;
    var_r2 = 0;
loop_1:
    if (!(var_r1 & 1)) {
        var_r2 += 1;
        var_r1 = var_r1 >> 1;
        if (var_r2 < 6) {
            goto loop_1;
        }
    }
    if (var_r1 != 0) {
        return var_r1 << 9;
    }
    return 0x200;
}
