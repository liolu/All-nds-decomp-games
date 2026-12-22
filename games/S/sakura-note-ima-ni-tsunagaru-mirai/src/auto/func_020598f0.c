#include "m2c.h"

s32 func_020586e0();                        /* extern */
s32 func_020586fc();                        /* extern */
s32 func_02058720();                    /* extern */

s32 func_020598f0(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 1;
    if (func_020586fc(arg0, arg0 + 0x30) == 1) {
        if (func_020586e0(arg0, arg0 + 0x30) >= arg1) {
            var_r4 = 0;
        }
    } else if (func_02058720(arg0, 0) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
