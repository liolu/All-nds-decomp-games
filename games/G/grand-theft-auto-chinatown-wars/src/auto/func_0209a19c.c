/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209a19c(void *arg0) {
    s8 *temp_r1;
    u32 var_r3;
    void *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 0x44) = 0;
        M2C_FIELD(var_r0, s8 *, 0x4A)  = 0;
        temp_r1                        = var_r0 + 0x4B;
        var_r3 += 1;
        var_r0 += 8;
        *temp_r1 = 0;
    } while (var_r3 < 0x18U);
}
