/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c4bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) arg1;
    M2C_FIELD(arg0, s16 *, 0x1E) = (s16) arg2;
    var_r0                       = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_0200c4bc(var_r0, arg1, arg2);
    }
    return var_r0;
}
