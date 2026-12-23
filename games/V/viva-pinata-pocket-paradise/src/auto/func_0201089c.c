/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0201089c(void *arg0) {
    u32 var_r2;
    u32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    var_r3 = 0;
loop_1:
    if (M2C_FIELD(var_r0, u16 *, 6) != 0) {
        var_r2 = 1;
    } else {
        var_r3 += 1;
        var_r0 += 8;
        if (var_r3 < 5U) {
            goto loop_1;
        }
    }
    return var_r2;
}
