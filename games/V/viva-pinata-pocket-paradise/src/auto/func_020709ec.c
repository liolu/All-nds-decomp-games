/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020709ec(void *arg0) {
    s32 var_r2;

    var_r2 = (M2C_FIELD(arg0, s8 *, 0x6B) + M2C_FIELD(arg0, s8 *, 0x6A)) - 1;
    if (var_r2 < 0) {
        var_r2 += 2;
    }
    if (var_r2 >= 2) {
        var_r2 -= 2;
    }
    return arg0 + (0x34 * var_r2) + 0x10;
}
