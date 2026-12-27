/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02298378();                          /* extern */
M2C_UNK func_ov003_02298914();                    /* extern */

void func_ov003_0229baa0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    u8 var_r6;

    temp_r0 = func_ov003_02298378();
    temp_r5 = temp_r0 & (temp_r0 ^ arg0);
    if (temp_r5 == 0) {
        return;
    }
    var_r6 = 0;
    do {
        if (temp_r5 & (1 << var_r6)) {
            func_ov003_02298914(var_r6);
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 0x20U);
}
