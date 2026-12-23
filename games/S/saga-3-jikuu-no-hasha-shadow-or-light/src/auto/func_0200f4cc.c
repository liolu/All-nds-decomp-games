/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e980();                    /* extern */
s32 func_0200e9d8();                        /* extern */
s32 func_0200eae0();                        /* extern */

s32 func_0200f4cc(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0200eae0(1, 5);
    if (var_r0 == 0) {
        func_0200e980(0xB, arg0);
        var_r0 = func_0200e9d8(0xB, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
