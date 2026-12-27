/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_0200ecd0(s32 arg0) {
    s32 temp_r2;
    u32 var_r1;
    void *temp_r3;

    var_r1 = 0;
loop_1:
    temp_r3 = arg0 + (var_r1 * 4);
    temp_r2 = M2C_FIELD(temp_r3, s32 *, 0x14);
    if (temp_r2 != 0) {
        M2C_FIELD(temp_r3, s32 *, 0x14) = 0;
        return temp_r2;
    }
    var_r1 += 1;
    if (var_r1 >= 0xAU) {
        return 0;
    }
    goto loop_1;
}
