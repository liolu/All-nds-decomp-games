/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204029c();                     /* extern */
void *func_0206a56c();                            /* extern */

s32 func_ov001_0213c9f8(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(func_0206a56c(M2C_FIELD(arg0, u8 *, 0x620)), u8 *, 1) == 0x38) {
        temp_r4 = func_0204029c(0, M2C_FIELD(arg0, u8 *, 0x312));
        temp_r0 = func_0204029c(0, M2C_FIELD(arg0, u8 *, 0x313));
        if ((temp_r4 != 0) && (temp_r0 != 0)) {

        } else {
            var_r5 = 1;
        }
    }
    return var_r5;
}
