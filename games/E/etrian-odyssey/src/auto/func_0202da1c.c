#include "m2c.h"

s32 func_0202f5b4();                                /* extern */

s32 func_0202da1c(void) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = func_0202f5b4();
    if (temp_r0 == 0) {
        return 0;
    }
    var_r2 = 0;
loop_3:
    if (M2C_FIELD((temp_r0 + var_r2), u8 *, 0xCE0) == 1) {
        return 0;
    }
    var_r2 += 1;
    if (var_r2 >= 6) {
        return 1;
    }
    goto loop_3;
}
