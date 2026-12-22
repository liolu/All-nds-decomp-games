/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207da74();                                /* extern */

u8 func_0207decc(s32 arg0) {
    s32 temp_r0;
    u8 var_r2;

    temp_r0 = func_0207da74();
    var_r2  = 0;
loop_1:
    if (arg0 == M2C_FIELD((temp_r0 + (var_r2 * 4)), s32 *, 0x14)) {
        return var_r2;
    }
    var_r2 += 1;
    if ((u32) var_r2 >= 5U) {
        return 0xFFU;
    }
    goto loop_1;
}
