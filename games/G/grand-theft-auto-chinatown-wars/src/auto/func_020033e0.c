/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020033e0(void *arg0) {
    s32 var_r1;
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r1 = 1;
    var_r2 = 0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r0, s32 *, 0x3C) = var_r1;
        var_r1 *= 2;
        var_r0 += 4;
    } while (var_r2 < 0xC);
}
