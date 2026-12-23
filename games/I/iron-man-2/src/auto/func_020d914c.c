/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d914c(void *arg0) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r1 = 0;
    var_r2 = 0;
    do {
        var_r3 = M2C_FIELD(var_r0, s32 *, 0x48);
        if (var_r3 != 0) {
            var_r3 -= 4;
        }
        if (var_r3 != 0) {
            var_r1 += 1;
        }
        var_r2 += 1;
        var_r0 += 8;
    } while (var_r2 < 3);
    return var_r1;
}
