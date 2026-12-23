/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_0215ca5c();                          /* extern */

s32 func_ov003_021632c0(s32 arg0) {
    s32 temp_r0;
    u8 var_r2;

    temp_r0 = func_ov003_0215ca5c();
    var_r2  = 0;
loop_1:
    if (arg0 == M2C_FIELD((temp_r0 + (var_r2 * 2)), u16 *, 0x876)) {
        return 0;
    }
    var_r2 += 1;
    if ((u32) var_r2 >= 8U) {
        return 1;
    }
    goto loop_1;
}
