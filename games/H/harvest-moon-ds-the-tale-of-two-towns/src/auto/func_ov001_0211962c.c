/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02001058();                             /* extern */

s32 func_ov001_0211962c(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;

    temp_r5 = M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0);
    temp_r6 = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4);
    temp_r4 = func_02001058(temp_r5);
    if (temp_r4 > func_02001058(temp_r6)) {
        var_r0_2 = 2;
        if (temp_r5 <= 0) {
            var_r0_2 = 6;
        }
        return var_r0_2;
    }
    var_r0 = 4;
    if (temp_r6 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
