/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02071d84();                                /* extern */

s32 func_02073b20(u32 arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_02071d84();
    var_r1  = 0;
    if (arg0 < 2U) {
        var_r1 = M2C_FIELD((temp_r0 + (arg0 * 4)), s32 *, 0x190);
    }
    return var_r1;
}
