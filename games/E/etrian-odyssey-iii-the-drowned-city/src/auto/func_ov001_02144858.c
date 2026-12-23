/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206a56c();                            /* extern */

s32 func_ov001_02144858(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(func_0206a56c(M2C_FIELD(arg0, u8 *, 0x620)), u8 *, 0x10) == 3) {
        var_r4 = 1;
    }
    return var_r4;
}
