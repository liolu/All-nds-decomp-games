/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020121f0();                    /* extern */
s32 func_02012230();                        /* extern */
s32 func_02012274();                                /* extern */

s32 func_020122c0(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_02012274();
    if (var_r0 == 0xFF) {
        var_r0 = func_02012230(arg0, arg1);
        if (var_r0 == 0xFF) {
            func_020121f0(arg0, arg1);
            var_r0 = 0;
        }
    }
    return var_r0;
}
