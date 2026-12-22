/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_020097b8(void *arg0, s32 arg1, u8 *arg2) {
    s32 var_r3;
    u8 *var_r1;
    u8 *var_r2;
    u8 temp_r0;

    var_r2 = arg2;
    var_r3 = 4;
    var_r1 = M2C_FIELD(arg0, s32 *, 0x18) + (arg1 * 4);
    do {
        temp_r0 = *var_r2;
        var_r2 += 1;
        var_r3 -= 1;
        *var_r1 = temp_r0;
        var_r1 += 1;
    } while (var_r3 != 0);
}
