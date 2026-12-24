/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b68d8(s32 arg0, s32 arg1) {
    u32 var_r3;
    void *var_r1;

    var_r3 = 0;
    var_r1 = arg0 + (0x48 * arg1);
    do {
        M2C_FIELD(var_r1, s16 *, 0xE) = 0;
        M2C_FIELD(var_r1, s8 *, 0x16) = 0;
        var_r3 += 1;
        var_r1 += 0xC;
    } while (var_r3 < 6U);
}
