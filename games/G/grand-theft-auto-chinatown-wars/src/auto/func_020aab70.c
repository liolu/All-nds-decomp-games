/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013c4();
s32 func_0205fcd4();
extern M2C_UNK data_027e0154;

void func_020aab70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_r0;

    var_r0 = func_020013c4((s32) &data_027e0154, 0x54);
    if (var_r0 != 0) {
        var_r0 = func_0205fcd4(var_r0, (s32) (u8) arg3, (s32) (u8) arg4, arg1, /* extra? */ arg2, /* extra? */ arg5,
                               /* extra? */ arg6, /* extra? */ 0x30, /* extra? */ 8, /* extra? */ 0, /* extra? */ 0,
                               /* extra? */ 5, /* extra? */ 6);
    }
    *(M2C_UNK *) arg0             = var_r0;
    M2C_FIELD(var_r0, s8 *, 0x41) = 0xA;
    M2C_FIELD(var_r0, s8 *, 0x40) = 0x1E;
}
