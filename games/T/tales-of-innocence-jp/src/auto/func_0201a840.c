/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201a840(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    u32 var_r1;
    u32 var_r2;
    u32 var_r3;

    var_r1 = arg1;
    var_r2 = arg2;
    var_r3 = arg3;
    if (var_r1 > 0x98961CU) {
        var_r1 = 0x98961C;
    }
    M2C_FIELD(arg0, u32 *, 0x2B20) = var_r1;
    if (var_r2 > 0x1869FU) {
        var_r2 = 0x1869F;
    }
    M2C_FIELD(arg0, u32 *, 0x2B24) = var_r2;
    if (var_r3 > 0x1194U) {
        var_r3 = 0x1194;
    }
    M2C_FIELD(arg0, s16 *, 0x2B28) = (s16) var_r3;
}
