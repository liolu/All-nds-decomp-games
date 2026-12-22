/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a6e8();                                /* extern */

void *func_0204029c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *var_r5;

    var_r5  = NULL;
    temp_r0 = func_0204a6e8();
    if ((temp_r0 != 0) && (temp_r0_2 = M2C_FIELD((temp_r0 + (arg0 * 4)), s32 *, 0x1FFC), (temp_r0_2 != 0))) {
        var_r5 = M2C_FIELD((temp_r0_2 + (arg1 * 4)), void **, 8);
        if (var_r5 != NULL) {
            if (!(M2C_FIELD(var_r5, s32 *, 8) & 1)) {
                var_r5 = NULL;
            }
        } else {
            var_r5 = NULL;
        }
    }
    return var_r5;
}
