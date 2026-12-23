/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e980();                    /* extern */
s32 func_0200e9d8();    /* extern */
s32 func_0200eab4();                                /* extern */

s32 func_02010124(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 var_r0;

    var_r0 = func_0200eab4();
    if (var_r0 == 0) {
        func_0200e980(0x1D, arg0);
        var_r0 = func_0200e9d8(0x1D, 4, arg1, arg2, arg3, (s32) arg4);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
