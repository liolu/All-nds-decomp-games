/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020033f4(void *arg0, s32 arg1) {
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    void *var_r0;

    var_r0 = arg0;
    var_r4 = 0;
    var_r3 = 1;
    var_r5 = 0;
    do {
        if (arg1 & var_r3) {
            var_r4 |= M2C_FIELD(var_r0, s32 *, 0x3C);
        }
        var_r5 += 1;
        var_r3 *= 2;
        var_r0 += 4;
    } while (var_r5 < 0xC);
    return var_r4;
}
