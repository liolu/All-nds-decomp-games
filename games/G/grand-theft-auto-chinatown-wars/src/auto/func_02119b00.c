/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02119900();
s32 func_02119974();
s32 func_02119b00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK sp4;
    s32 var_r0;

    var_r0 = func_02119900(arg0, (s32) &sp4, 9);
    if (var_r0 == 0) {
        M2C_FIELD(sp4, s32 *, 0x14C) = arg1;
        M2C_FIELD(sp4, s32 *, 0x150) = arg2;
        var_r0                       = func_02119974(arg0, (s32) sp4, arg3, arg4, /* extra? */ arg5);
        if (var_r0 == 0) {
            var_r0 = 0;
        }
    }
    return var_r0;
}
