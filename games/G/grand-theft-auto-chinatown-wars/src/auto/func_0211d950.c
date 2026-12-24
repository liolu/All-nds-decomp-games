/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211f57c();
s32 func_0211d950(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = func_0211f57c(arg0, arg1, arg2, arg3);
    if (var_r0 == 0) {
        var_r0                                    = 0;
        M2C_FIELD(*(M2C_UNK *) arg1, s32 *, 0xC)  = 0;
        M2C_FIELD(*(M2C_UNK *) arg1, s32 *, 0x10) = 1;
    }
    return var_r0;
}
