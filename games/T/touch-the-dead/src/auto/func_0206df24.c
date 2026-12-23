/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206df24(void *arg0, s32 arg1, s8 arg2, s32 arg3) {
    s32 var_r1;
    s8 var_r2;

    var_r1 = arg1;
    var_r2 = arg2;
    if ((var_r1 == 0) || (var_r2 == 0)) {
        var_r2 = 0;
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg3;
    M2C_FIELD(arg0, s32 *, 0x38) = arg3;
    M2C_FIELD(arg0, s8 *, 0x30)  = var_r2;
    M2C_FIELD(arg0, s8 *, 0x32)  = 0;
    return 1;
}
