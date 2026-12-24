/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02125ca8();
s32 func_02125b9c();
s32 func_02125b50(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp4;
    s32 var_r0;

    sp4 = arg3;
    if (M2C_FIELD(arg0, s8 *, 0x73) == 4) {
        return func_02125ca8(arg0, arg1, arg2, arg3, /* extra? */ arg4);
    }
    var_r0 = func_02125b9c(arg0, arg1, arg2, arg3, /* extra? */ arg4);
    if ((var_r0 == -6) && (1 & arg5)) {
        var_r0 = func_02125ca8(arg0, arg1, arg2, sp4, /* extra? */ arg4);
    }
    return var_r0;
}
