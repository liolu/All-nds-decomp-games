#include "m2c.h"

s32 func_0209a014();                                /* extern */
s32 func_020bd2bc();                        /* extern */

void func_02099fe0(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_0209a014();
    M2C_FIELD(arg0, s32 *, 4) = func_020bd2bc(M2C_FIELD(arg0, s32 *, 4), temp_r0);
    M2C_FIELD(arg0, s32 *, 8) = func_020bd2bc(M2C_FIELD(arg0, s32 *, 8), temp_r0);
}
