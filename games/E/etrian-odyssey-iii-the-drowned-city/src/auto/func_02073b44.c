/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206f7ac();                              /* extern */
s32 func_02071d84();                                /* extern */

s32 func_02073b44(u32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_02071d84();
    var_r5  = 0;
    if ((func_0206f7ac() != NULL) && (M2C_FIELD(func_0206f7ac(), s32 *, 0x28C) == 1) && (arg0 < 2U)) {
        M2C_FIELD((temp_r4 + (arg0 * 4)), s32 *, 0x190) = arg1;
        var_r5                                          = 1;
    }
    return var_r5;
}
