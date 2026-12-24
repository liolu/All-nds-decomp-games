#include "m2c.h"

s32 func_020958d4();                                /* extern */
s32 func_0209593c(M2C_UNK, M2C_UNK);                /* extern */

s32 func_02095900(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_020958d4();
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r0_2 = func_0209593c(arg0, arg1);
    if (temp_r0_2 == -1) {
        return 0;
    }
    return temp_r0 + (temp_r0_2 * 8);
}
