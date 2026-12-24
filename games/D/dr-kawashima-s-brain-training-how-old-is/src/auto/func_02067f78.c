/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_02067f78(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_ip;
    s32 var_r4;

    temp_ip = M2C_FIELD(arg0, s32 *, 0x10164);
    var_r4  = -1;
    if (temp_ip < 0xC) {
        M2C_FIELD((arg0 + (temp_ip * 4)), s32 *, 0x100A4)                         = arg1;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x10164) * 4)), s32 *, 0x100D4) = arg2;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x10164) * 4)), s32 *, 0x10104) = arg3;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x10164) * 4)), s32 *, 0x10134) = arg4;
        var_r4                                                                    = M2C_FIELD(arg0, s32 *, 0x10164);
        M2C_FIELD(arg0, s32 *, 0x10164)                                           = (s32) (var_r4 + 1);
    }
    return var_r4;
}
