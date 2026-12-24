/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053828(void *arg0) {
    u32 var_r2;
    void *var_r0;

    var_r0 = arg0;
    var_r2 = 0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r0, s32 *, 0x10) = 0;
        var_r0 += 4;
    } while (var_r2 < 0x15U);
}
