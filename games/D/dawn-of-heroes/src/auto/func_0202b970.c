/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202b970(void *arg0, s32 arg1) {
    u32 var_r2;

    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    var_r2                       = M2C_FIELD(arg0, u32 *, 0x44) + arg1;
    if (var_r2 > 0xF423FU) {
        var_r2 = 0xF423F;
    }
    M2C_FIELD(arg0, u32 *, 0x44) = var_r2;
}
