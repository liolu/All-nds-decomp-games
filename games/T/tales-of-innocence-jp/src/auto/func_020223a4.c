/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020223a4(void *arg0) {
    s32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 0x3F8) = var_r2;
        var_r2 += 1;
        var_r0 += 4;
    } while (var_r2 < 0x18);
}
