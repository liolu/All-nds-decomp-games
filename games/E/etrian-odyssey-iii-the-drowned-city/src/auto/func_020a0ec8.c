/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a0c5c();                            /* extern */
s32 func_020a0cd4();                              /* extern */

u8 func_020a0ec8(s32 arg0) {
    u8 var_r4;
    void *temp_r0;

    var_r4 = 0;
loop_1:
    if (func_020a0cd4(var_r4) != 0) {
        temp_r0 = func_020a0c5c(var_r4);
        if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0) & 2) && (M2C_FIELD(temp_r0, u8 *, 0xF2) == arg0)) {
            return var_r4;
        }
    }
    var_r4 += 1;
    if ((u32) var_r4 >= 0x1EU) {
        return 0xFFU;
    }
    goto loop_1;
}
