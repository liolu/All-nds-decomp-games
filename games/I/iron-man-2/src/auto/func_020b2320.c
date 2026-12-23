/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2320(void *arg0) {
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    var_r3 = 0;
    do {
        var_r4 = M2C_FIELD(var_r0, s32 *, 0x7BC);
        if (var_r4 != 0) {
            var_r4 -= 4;
        }
        if (var_r4 != 0) {
            var_r2 += 1;
        }
        var_r3 += 1;
        var_r0 += 8;
    } while (var_r3 < 2);
    return var_r2;
}
