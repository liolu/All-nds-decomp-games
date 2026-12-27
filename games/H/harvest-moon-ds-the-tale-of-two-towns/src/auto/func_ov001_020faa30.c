/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02001058();                             /* extern */

s32 func_ov001_020faa30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;

    temp_r5 = arg2 - arg0;
    temp_r6 = arg3 - arg1;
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
