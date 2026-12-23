/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_0215ca5c();                          /* extern */

s32 func_ov003_02161f14(void) {
    s32 temp_r0;
    s32 var_r2;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_ov003_0215ca5c();
    var_r2  = 0;
loop_1:
    if (M2C_FIELD((temp_r0 + (var_r2 * 4)), u16 *, 0x30) != 0) {
        var_r2 += 1;
        var_r4 += 1;
        if (var_r2 < 0x200) {
            goto loop_1;
        }
    }
    return var_r4;
}
