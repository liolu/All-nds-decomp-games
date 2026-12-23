/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_02144870();                          /* extern */

s32 func_ov003_021472d0(s32 arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD((func_ov003_02144870() + (arg0 * 4)), s32 *, 0x34);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
