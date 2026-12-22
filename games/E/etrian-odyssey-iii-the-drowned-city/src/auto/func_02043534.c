/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204029c();                   /* extern */
M2C_UNK func_0204a6e8();                            /* extern */

u8 func_02043534(M2C_UNK arg0, s32 arg1) {
    u8 var_r4;
    u8 var_r5;
    void *temp_r0;

    var_r4 = 0;
    func_0204a6e8();
    var_r5 = 0;
loop_1:
    temp_r0 = func_0204029c(arg0, var_r5);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0x716) == arg1)) {
        var_r4 = var_r5;
    } else {
        var_r5 += 1;
        if ((u32) var_r5 < 7U) {
            goto loop_1;
        }
    }
    return var_r4;
}
