/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02144870();                        /* extern */

s32 func_ov003_02147538(s32 arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_ov003_02144870();
    if ((M2C_FIELD(temp_r0, s32 *, 0x170) == 1) && (arg0 >= 0) && (arg0 < 0x22)) {
        var_r4 = M2C_FIELD((temp_r0 + (arg0 * 4)), s32 *, 0x34);
    }
    return var_r4;
}
