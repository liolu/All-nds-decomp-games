/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff897c();                        /* extern */

void func_0200839c(void *arg0, s8 arg1, s32 arg2) {
    s32 var_r2;

    var_r2                      = arg2;
    M2C_FIELD(arg0, s8 *, 0x12) = arg1;
    if (var_r2 < 1) {
        var_r2 = 1;
    }
    M2C_FIELD(arg0, s32 *, 8) = func_01ff897c((arg1 << 0xC) - M2C_FIELD(arg0, s32 *, 4), var_r2);
}
