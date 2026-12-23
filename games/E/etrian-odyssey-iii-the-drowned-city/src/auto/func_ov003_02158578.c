/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020a0b0c();                /* extern */
s32 func_020a0c28();                    /* extern */
s32 func_020a1224();                             /* extern */
M2C_UNK func_ov003_02158608();                   /* extern */
M2C_UNK func_ov003_02158624();                   /* extern */

void func_ov003_02158578(void) {
    s32 temp_r0;
    s32 var_r7;

    var_r7 = 0;
    do {
        temp_r0 = func_020a1224(var_r7);
        if ((temp_r0 != 0) && (func_020a0c28(temp_r0, 1) == 0)) {
            func_ov003_02158608(temp_r0);
            func_ov003_02158624(temp_r0);
            func_020a0b0c(temp_r0, 0x32);
        }
        var_r7 += 1;
    } while (var_r7 < 5);
}
