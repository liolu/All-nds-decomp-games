/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02010870(void *arg0) {
    u32 var_r3;
    u32 var_r4;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
    var_r4 = 0;
loop_1:
    if ((u32) (u16) (M2C_FIELD(var_r0, u16 *, 6) + 0xFFFE) <= 1U) {
        var_r3 = 1;
    } else {
        var_r4 += 1;
        var_r0 += 8;
        if (var_r4 < 5U) {
            goto loop_1;
        }
    }
    return var_r3;
}
