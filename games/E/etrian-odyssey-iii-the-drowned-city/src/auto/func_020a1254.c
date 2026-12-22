/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a1224();                            /* extern */

void *func_020a1254(s32 arg0) {
    u8 var_r4;
    void *temp_r0;

    var_r4 = 0;
loop_1:
    temp_r0 = func_020a1224(var_r4);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0xF2) == arg0)) {
        return temp_r0;
    }
    var_r4 += 1;
    if ((u32) var_r4 >= 5U) {
        return NULL;
    }
    goto loop_1;
}
