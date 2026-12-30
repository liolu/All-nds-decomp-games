#include "m2c.h"

s32 func_0209bab4();                                /* extern */
s32 func_020be224();                        /* extern */

void func_0209ba80(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_0209bab4();
    M2C_FIELD(arg0, s32 *, 4) = func_020be224(M2C_FIELD(arg0, s32 *, 4), temp_r0);
    M2C_FIELD(arg0, s32 *, 8) = func_020be224(M2C_FIELD(arg0, s32 *, 8), temp_r0);
}
