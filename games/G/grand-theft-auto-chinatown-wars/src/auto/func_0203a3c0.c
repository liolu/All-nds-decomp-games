/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0203a3c0(s32 arg0) {
    s32 temp_r1;
    u32 var_r2;
    u32 var_r3;

    var_r2 = 0;
    var_r3 = 0;
    do {
        temp_r1 = ((u32) * (s32 *) ((s8 *) arg0 + (var_r3 & ~3)) >> (7 * (var_r3 & 3))) & 0x7F;
        var_r3 += 1;
        var_r2 += temp_r1;
    } while (var_r3 < 0x14U);
    return var_r2;
}
