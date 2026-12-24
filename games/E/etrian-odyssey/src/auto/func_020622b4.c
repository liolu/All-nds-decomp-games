#include "m2c.h"

s32 func_02036bdc();                                /* extern */
s32 func_02036c14(s32);                             /* extern */
s32 func_02062054(M2C_UNK, M2C_UNK);                /* extern */

s32 func_020622b4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_02062054(5, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r4   = func_02036bdc();
    temp_r0_2 = func_02036c14(temp_r0);
    if (arg0 < 0) {
        return 0;
    }
    if (temp_r0_2 <= arg0) {
        return 0;
    }
    return (arg0 * 0xC) + temp_r4;
}
