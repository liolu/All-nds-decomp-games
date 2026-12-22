/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_020a6c78();                    /* extern */

s32 func_020a6a00(s32 arg0) {
    u32 var_r6;

    var_r6 = 0;
    do {
        func_020a6c78(arg0, (var_r6 * 0x24) + (arg0 + 4));
        var_r6 += 1;
    } while (var_r6 < 3U);
    return arg0;
}
