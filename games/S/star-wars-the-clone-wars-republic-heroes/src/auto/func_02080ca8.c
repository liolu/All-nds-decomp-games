/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
s32 func_02080cf0();                        /* extern */

s32 func_02080ca8(s32 arg0, void *arg1) {
    s32 var_r0;

    var_r0 = func_0206ab28(0xC);
    if (var_r0 != 0) {
        var_r0 = func_02080cf0(var_r0, M2C_FIELD(arg1, s32 *, 0x10));
    }
    M2C_FIELD(arg1, s32 *, 4) = var_r0;
    M2C_FIELD(arg1, s32 *, 8) = 0xC;
    return 1;
}
