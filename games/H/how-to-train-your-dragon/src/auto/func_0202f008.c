/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202f008(void *arg0) {
    s32 var_r2;
    s32 var_r3;

    var_r2 = 0;
    var_r3 = 0;
    do {
        if ((1 << var_r3) & M2C_FIELD(arg0, u16 *, 0x22)) {
            var_r2 = var_r3;
        }
        var_r3 += 1;
    } while (var_r3 < 0x10);
    return var_r2;
}
