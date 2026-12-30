#include "m2c.h"

s32 func_0209b294();                                /* extern */
s32 _fdiv();                        /* extern */

void func_0209b250(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_0209b294();
    M2C_FIELD(arg0, s32 *, 0) = _fdiv(M2C_FIELD(arg0, s32 *, 0), temp_r0);
    M2C_FIELD(arg0, s32 *, 4) = _fdiv(M2C_FIELD(arg0, s32 *, 4), temp_r0);
    M2C_FIELD(arg0, s32 *, 8) = _fdiv(M2C_FIELD(arg0, s32 *, 8), temp_r0);
}
