/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204029c();                   /* extern */

u8 func_02042ba0(M2C_UNK arg0) {
    u8 var_r4;
    u8 var_r5;
    void *temp_r0;

    var_r4 = 0;
    var_r5 = 0;
loop_1:
    temp_r0 = func_0204029c(arg0, var_r5);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 8) & 0x40)) {
        var_r4 = 1;
    } else {
        var_r5 += 1;
        if ((u32) var_r5 < 7U) {
            goto loop_1;
        }
    }
    return var_r4;
}
