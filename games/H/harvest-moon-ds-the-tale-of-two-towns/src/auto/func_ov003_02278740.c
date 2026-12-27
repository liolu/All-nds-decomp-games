/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0227698c(); /* extern */
s32 func_ov003_02277448();     /* extern */
s32 func_ov003_022792e0();                          /* extern */

s32 func_ov003_02278740(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_ov003_022792e0();
    if ((M2C_FIELD(arg0, s32 *, 0x2C) != 0) && (func_ov003_0227698c(arg0, temp_r4, arg1, arg2, 1, 0, 0, arg3) == 0)) {
        return 0;
    }
    if (temp_r4 == 0) {
        return 1;
    }
    var_r5 = 1;
    if (func_ov003_02277448(temp_r4, 6, 1) == 0) {
        var_r5 = 0;
    }
    return var_r5;
}
