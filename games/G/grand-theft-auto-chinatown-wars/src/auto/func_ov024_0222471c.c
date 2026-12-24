/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov024_0222471c(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 1) {
        var_r1 = 1;
    }
    if (var_r1 > 0x64) {
        var_r1 = 0x64;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r1;
}
