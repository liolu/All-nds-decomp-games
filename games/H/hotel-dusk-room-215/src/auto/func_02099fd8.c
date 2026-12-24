#include "m2c.h"

s32 func_0209a00c();                                /* extern */
s32 func_020bcfd0();                        /* extern */

void func_02099fd8(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_0209a00c();
    M2C_FIELD(arg0, s32 *, 4) = func_020bcfd0(M2C_FIELD(arg0, s32 *, 4), temp_r0);
    M2C_FIELD(arg0, s32 *, 8) = func_020bcfd0(M2C_FIELD(arg0, s32 *, 8), temp_r0);
}
