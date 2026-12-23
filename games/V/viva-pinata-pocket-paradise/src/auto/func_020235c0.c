/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200396c();                             /* extern */
s32 func_020058d0();                        /* extern */

s32 func_020235c0(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 == 0xD6) {
        return func_0200396c(0x30);
    }
    if (var_r4 == 0x113) {
        if (func_0200396c(0x30) != 0) {
            return 0;
        }
        var_r4 = 0xD6;
        goto block_6;
    }
block_6:
    if ((func_020058d0(var_r4, 0) != 0) || (func_020058d0(var_r4, 1) != 0) || (func_020058d0(var_r4, 2) != 0)) {
        return 1;
    }
    return 0;
}
