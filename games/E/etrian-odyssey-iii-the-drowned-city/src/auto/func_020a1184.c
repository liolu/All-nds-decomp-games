/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a1224();                            /* extern */

s32 func_020a1184(s32 arg0, u16 arg1) {
    u8 var_r4;
    void *temp_r0;

    var_r4 = 0;
loop_1:
    temp_r0 = func_020a1224(var_r4);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0xF2) == arg0)) {
        M2C_FIELD(temp_r0, u16 *, 0xBC) = (u16) (M2C_FIELD(temp_r0, u16 *, 0xBC) & (u16) ~arg1);
        return 1;
    }
    var_r4 += 1;
    if ((u32) var_r4 >= 5U) {
        return 0;
    }
    goto loop_1;
}
