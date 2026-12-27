#include "m2c.h"

s32 func_0208c3c0();                                /* extern */
s32 func_0208cf1c();                             /* extern */
s32 func_0208d11c();                             /* extern */

s32 func_0208caac(s32 arg0) {
    s32 temp_r7;
    s32 var_r4;

    var_r4 = 0;
loop_1:
    temp_r7 = func_0208cf1c(var_r4);
    if (func_0208d11c(var_r4) != 0) {
        if (arg0 != 0) {
            if (M2C_FIELD((func_0208c3c0() + (temp_r7 * 4)), u16 *, 0x13A) != 0x1734) {
                return 0;
            }
            goto block_7;
        }
        if (M2C_FIELD((func_0208c3c0() + (temp_r7 * 4)), u16 *, 0x138) != 0x1734) {
            return 0;
        }
        goto block_7;
    }
block_7:
    var_r4 += 1;
    if (var_r4 >= 4) {
        return 1;
    }
    goto loop_1;
}
