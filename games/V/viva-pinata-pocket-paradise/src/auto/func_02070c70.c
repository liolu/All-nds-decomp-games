/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02070c70(void *arg0) {
    s32 var_r2;

    var_r2 = (M2C_FIELD(arg0, s8 *, 0x6B) + M2C_FIELD(arg0, s8 *, 0x6A)) - 1;
    if (var_r2 < 0) {
        var_r2 += 2;
    }
    if (var_r2 >= 2) {
        var_r2 -= 2;
    }
    return M2C_FIELD((arg0 + (0x34 * var_r2)), u16 *, 0x14);
}
