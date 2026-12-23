/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

s32 func_020ae3a4();                              /* extern */
s32 func_020d6b68();                                /* extern */

void func_ov003_02160e10(void) {
    s32 temp_r0;
    s32 temp_r4;
    u8 var_r5;
    void *temp_r2;

    temp_r4 = func_020d6b68();
    var_r5  = 0;
    do {
        temp_r0 = func_020ae3a4(var_r5);
        temp_r2 = temp_r4 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r2, s32 *, 0x97C) = temp_r0;
    } while ((u32) var_r5 < 2U);
}
