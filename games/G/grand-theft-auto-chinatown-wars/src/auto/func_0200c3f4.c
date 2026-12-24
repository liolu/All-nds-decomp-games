/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c3f4(s32 arg0, s32 arg1) {
    s32 var_r0;

    M2C_FIELD(arg0, s8 *, 0x14)  = 2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    var_r0                       = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_0200c3f4(var_r0, arg1);
    }
    return var_r0;
}
