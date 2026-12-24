/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020dcc4c(void *arg0, s32 arg1) {
    s32 var_r7;
    void *var_r0;

    var_r0 = arg0;
    var_r7 = 0;
    do {
        if (arg1 == M2C_FIELD(var_r0, u16 *, 0x1A6)) {
            M2C_FIELD(var_r0, u16 *, 0x1A6) = 0x38U;
        }
        var_r7 += 1;
        var_r0 += 0x1A8;
    } while (var_r7 < 8);
}
