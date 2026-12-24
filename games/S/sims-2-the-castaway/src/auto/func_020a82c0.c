/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

void func_020a82c0(void *arg0, s32 arg1) {
    s32 var_r2;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (arg1 == var_r2) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) ^ 0x400) | 0x1000);
}
