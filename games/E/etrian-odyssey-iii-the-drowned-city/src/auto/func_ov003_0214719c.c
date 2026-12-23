/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_02144870();                          /* extern */

s32 func_ov003_0214719c(s32 arg0) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = func_ov003_02144870();
    var_r2  = 0;
loop_1:
    if (arg0 == M2C_FIELD((temp_r0 + var_r2), u8 *, 0x152)) {
        return var_r2;
    }
    var_r2 += 1;
    if (var_r2 >= 0x1E) {
        return -1;
    }
    goto loop_1;
}
