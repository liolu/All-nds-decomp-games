/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov097_02225308(void *arg0) {
    s32 var_r3;
    void *var_r0;

    var_r0                          = arg0;
    var_r3                          = 0;
    M2C_FIELD(var_r0, s32 *, 0xD84) = 0;
    M2C_FIELD(var_r0, s32 *, 0x67C) = 0;
    M2C_FIELD(var_r0, s32 *, 0xD88) = 0;
    M2C_FIELD(var_r0, s32 *, 0x680) = 0;
    do {
        var_r3 += 1;
        M2C_FIELD(var_r0, s32 *, 0x6B8) = 0;
        var_r0 += 0x38;
    } while (var_r3 < 0x20);
}
