#include "m2c.h"

s32 func_02093cec(void *, s32, M2C_UNK);            /* extern */
s32 func_02094f28();                                /* extern */

void func_02094060(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (func_02094f28() == 0) {
        return;
    }
    temp_r0                      = func_02093cec(arg0, arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r0;
    if (temp_r0 != -1) {
        M2C_FIELD(arg0, s32 *, 0x60) = arg1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
}
