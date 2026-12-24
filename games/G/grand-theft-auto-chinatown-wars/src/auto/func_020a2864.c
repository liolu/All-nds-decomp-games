/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004c44();
s32 func_02004c4c();
s32 func_02004b54();
s32 func_02004b6c();
s32 func_02001848();
s32 func_02059384();
s32 func_020a2864(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp14;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;

    sp14 = arg3;
    if (arg4 > (u32) func_02004c44()) {
        temp_r7  = func_02004c4c();
        var_r0_2 = func_02004b54(temp_r7, (arg4 - func_02004c44()) - 1);
    } else {
        var_r0_2 = func_02004b54(func_02004b6c(), (s32) arg4);
    }
    var_r0 = func_02001848(0x14C);
    if (var_r0 != 0) {
        var_r0 = func_02059384(var_r0, (s32) (s16) arg1, (s32) (s16) arg2, sp14, /* extra? */ var_r0_2, /* extra? */ arg5,
                               /* extra? */ arg6, /* extra? */ 0, /* extra? */ arg7);
    }
    *(M2C_UNK *) arg0 = var_r0;
    return var_r0;
}
