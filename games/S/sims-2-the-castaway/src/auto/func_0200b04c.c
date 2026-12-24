/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

void func_0200b04c(void *arg0) {
    s32 var_r2;

    var_r2                       = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    if (!(M2C_FIELD(arg0, s32 *, 8) & 2)) {
        var_r2 = 1;
    }
    if (var_r2 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) ^ 2);
    }
}
