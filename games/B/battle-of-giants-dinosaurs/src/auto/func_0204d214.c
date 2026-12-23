/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204d1d4();                                /* extern */

s32 func_0204d214(s32 arg0, void *arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5) {
    s32 var_r0;
    s32 var_r1;

    if (func_0204d1d4() == 0) {
        return 0;
    }
    M2C_FIELD(arg1, s16 *, 0x3C) = 0x10;
    var_r0                       = 0;
    M2C_FIELD(arg1, s8 *, 0x4A)  = 0;
    M2C_FIELD(arg1, s16 *, 0x4C) = arg2;
    M2C_FIELD(arg1, s16 *, 0x4E) = arg3;
    if (arg5 != 0) {
        var_r0 = 8;
    }
    if (arg4 != 0) {
        var_r1 = 4;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg1, s8 *, 0x4B) = (s8) (var_r1 | var_r0 | 1);
    return 1;
}
