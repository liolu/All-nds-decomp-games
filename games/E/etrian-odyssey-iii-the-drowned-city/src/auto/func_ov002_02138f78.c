/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 *func_0203e7a4();                                /* extern */

s32 func_ov002_02138f78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    u8 *temp_r0;

    temp_r0 = func_0203e7a4();
    if (temp_r0 == NULL) {
        return 0;
    }
    var_r0 = 1;
    if (!(*temp_r0 & (1 << arg3))) {
        var_r0 = 0;
    }
    return var_r0;
}
