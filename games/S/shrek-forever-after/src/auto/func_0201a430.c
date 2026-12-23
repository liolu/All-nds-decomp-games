/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201a368();                    /* extern */
s32 func_0201a3a4();                        /* extern */
s32 func_0201a3e8();                                /* extern */

s32 func_0201a430(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0201a3e8();
    if (var_r0 == 0xFF) {
        var_r0 = func_0201a3a4(arg0, arg1);
        if (var_r0 == 0xFF) {
            func_0201a368(arg0, arg1);
            var_r0 = 0;
        }
    }
    return var_r0;
}
