/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b4cf0();                              /* extern */
s32 func_020b63d8();                             /* extern */

s32 func_020b83c4(void) {
    s32 var_r2;
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    var_r2  = 0xFF;
    if (M2C_FIELD(temp_r0, s32 *, 0x16C) == 4) {
        var_r2 = func_020b63d8(M2C_FIELD(temp_r0, s32 *, 0x164));
    }
    return var_r2;
}
