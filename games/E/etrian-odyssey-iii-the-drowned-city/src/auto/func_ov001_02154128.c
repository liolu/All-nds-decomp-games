/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */

s32 func_ov001_02154128(s32 arg0) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_0204a6e8();
    var_r0  = M2C_FIELD(temp_r0, s32 *, 0x37A8) + (M2C_FIELD(temp_r0, s16 *, 0x1E64) * 0x18);
    if (arg0 != 0) {
        var_r0 += 0xC;
    }
    return var_r0;
}
