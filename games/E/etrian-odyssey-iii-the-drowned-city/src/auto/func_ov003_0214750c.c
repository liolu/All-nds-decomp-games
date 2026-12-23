/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_02144870();                          /* extern */
s32 func_ov003_021474b4();                          /* extern */

s32 func_ov003_0214750c(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = func_ov003_02144870();
    temp_r0 = func_ov003_021474b4();
    if (temp_r0 != -1) {
        var_r5 = M2C_FIELD((temp_r4 + (temp_r0 * 4)), s32 *, 0x34);
    }
    return var_r5;
}
