/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200d9c8();                    /* extern */
s32 func_0200da08();                        /* extern */
s32 func_0200da4c();                                /* extern */

s32 func_0200da98(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0200da4c();
    if (var_r0 == 0xFF) {
        var_r0 = func_0200da08(arg0, arg1);
        if (var_r0 == 0xFF) {
            func_0200d9c8(arg0, arg1);
            var_r0 = 0;
        }
    }
    return var_r0;
}
