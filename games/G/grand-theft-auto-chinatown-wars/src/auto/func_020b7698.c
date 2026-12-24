/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020b7698(void *arg0, s32 arg1) {
    u32 var_r2;
    u32 var_r3;
    void *var_r1;

    var_r2 = 0;
    var_r3 = 0;
    var_r1 = M2C_FIELD(arg0, s32 *, 0x13C) + (0x3C * arg1);
    do {
        var_r3 += 1;
        var_r2 += M2C_FIELD(var_r1, s32 *, 0x18);
        var_r1 += 4;
    } while (var_r3 < 3U);
    return var_r2;
}
