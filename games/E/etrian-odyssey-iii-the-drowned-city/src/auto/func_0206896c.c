/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206769c();                                /* extern */

s32 func_0206896c(s32 arg0) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = func_0206769c();
    var_r2  = 0;
loop_1:
    if (arg0 == M2C_FIELD((temp_r0 + var_r2), u8 *, 0x84)) {
        return 0;
    }
    var_r2 += 1;
    if (var_r2 >= 5) {
        return 1;
    }
    goto loop_1;
}
