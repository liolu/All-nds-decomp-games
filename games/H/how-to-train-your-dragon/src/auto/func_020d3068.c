/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d18a0();                    /* extern */
s32 func_020d18ec();                   /* extern */
s32 func_020d1a04();                   /* extern */

s32 func_020d3068(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_020d1a04(2, 7, 9);
    if (var_r0 == 0) {
        func_020d18a0(0x21, arg0);
        var_r0 = func_020d18ec(0x21, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
