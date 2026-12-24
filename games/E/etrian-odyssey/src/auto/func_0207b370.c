/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_020f0fb4;

u32 func_0207b370(void) {
    s8 temp_r1;
    u32 var_r0;
    u32 var_r2;

    if (data_020f0fb4 == 0) {
        return -1U;
    }
    var_r0 = 0;
    var_r2 = 0;
    do {
        temp_r1 = M2C_FIELD((data_020f0fb4 + var_r2), s8 *, 0x80);
        var_r2 += 1;
        if ((s32) temp_r1 >= 0) {
            var_r0 += 1;
        }
    } while (var_r2 < 6U);
    return var_r0;
}
