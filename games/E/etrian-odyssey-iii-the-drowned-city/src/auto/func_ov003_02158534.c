/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a0c28();                    /* extern */
s32 func_020a1224();                             /* extern */

s32 func_ov003_02158534(void) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
loop_1:
    temp_r0 = func_020a1224(var_r5);
    if ((temp_r0 != 0) && (func_020a0c28(temp_r0, 3) != 0)) {
        return 1;
    }
    var_r5 += 1;
    if (var_r5 >= 5) {
        return 0;
    }
    goto loop_1;
}
