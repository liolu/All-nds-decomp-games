/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001848();
s32 func_02059384();
s32 func_020a2824(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 var_r0;

    var_r0 = func_02001848(0x14C);
    if (var_r0 != 0) {
        var_r0 = func_02059384(var_r0, (s32) (s16) arg1, (s32) (s16) arg2, arg3, /* extra? */ arg4, /* extra? */ arg5,
                               /* extra? */ arg6, /* extra? */ 0, /* extra? */ arg7);
    }
    *(M2C_UNK *) arg0 = var_r0;
    return var_r0;
}
