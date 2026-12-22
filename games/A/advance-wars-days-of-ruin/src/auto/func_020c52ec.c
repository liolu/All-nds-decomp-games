#include "m2c.h"

s32 func_02032380();                             /* extern */
s32 func_020c4b60();                                /* extern */

s32 func_020c52ec(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020c4b60();
    if (temp_r0 == 0) {
        return 0;
    }
    var_r4 = (arg0 * 0xC) + (temp_r0 + 4);
    if (func_02032380(var_r4) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
