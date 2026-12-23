/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020aeda8();                              /* extern */
s32 func_ov003_0215ca5c();                          /* extern */

s32 func_ov003_02161f4c(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    u16 temp_r0;

    var_r6  = 0;
    temp_r4 = func_ov003_0215ca5c();
    var_r5  = 0;
loop_1:
    temp_r0 = M2C_FIELD((temp_r4 + (var_r5 * 4)), u16 *, 0x30);
    if (temp_r0 != 0) {
        if ((arg0 == temp_r0) && (func_020aeda8(M2C_FIELD((temp_r4 + var_r5), u8 *, 0x886)) == 0)) {
            var_r6 += 1;
        }
        var_r5 += 1;
        if (var_r5 < 0x200) {
            goto loop_1;
        }
    }
    return var_r6;
}
