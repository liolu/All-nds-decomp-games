/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209a41c(void *arg0) {
    s32 var_r3;
    void *var_r0;

    var_r0                         = arg0;
    var_r3                         = 0;
    M2C_FIELD(var_r0, s32 *, 0x6C) = 0;
    M2C_FIELD(var_r0, s16 *, 0x70) = 0x3FFF;
    M2C_FIELD(var_r0, s8 *, 0x74)  = 0;
    do {
        M2C_FIELD(var_r0, s16 *, 0xC)  = 0;
        M2C_FIELD(var_r0, s16 *, 0xE)  = 0;
        M2C_FIELD(var_r0, s16 *, 0x10) = 0;
        var_r3 += 1;
        var_r0 += 6;
    } while (var_r3 < 0x10);
}
