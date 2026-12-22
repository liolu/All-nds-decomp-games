/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a1224();                            /* extern */

u8 func_020a1020(s32 arg0) {
    u8 var_r4;
    u8 var_r5;
    void *temp_r0;

    var_r5 = 0;
    var_r4 = 0;
loop_1:
    temp_r0 = func_020a1224(var_r4);
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, u8 *, 0xF2) == arg0) {
            return var_r5;
        }
        var_r5 += 1;
        goto block_5;
    }
block_5:
    var_r4 += 1;
    if ((u32) var_r4 >= 5U) {
        return 0xFFU;
    }
    goto loop_1;
}
