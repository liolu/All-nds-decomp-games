/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_0215ca5c();                          /* extern */

s32 func_ov003_021625cc(void) {
    s32 temp_r0;
    s32 var_r2;
    s32 var_r3;
    u8 temp_r1;

    temp_r0 = func_ov003_0215ca5c();
    var_r3  = 0;
    var_r2  = 0;
    do {
        temp_r1 = M2C_FIELD((temp_r0 + var_r2), u8 *, 0x8C2);
        var_r2 += 1;
        if (temp_r1 == 1) {
            var_r3 += 1;
        }
    } while (var_r2 < 4);
    return var_r3;
}
