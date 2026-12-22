/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036964();                              /* extern */

s32 func_02036cf4(void) {
    s32 var_r4;
    u16 temp_r2;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_02036964();
    temp_r2 = M2C_FIELD(temp_r0, u16 *, 0x40);
    if (((u32) temp_r2 >= 0x10U) && ((u32) temp_r2 <= 0x80U) && (temp_r2 == (M2C_FIELD(temp_r0, u8 *, 0x4E) + 0x10)) &&
        (M2C_FIELD(temp_r0, u16 *, 0x44) == 1)) {
        var_r4 = 1;
    }
    return var_r4;
}
