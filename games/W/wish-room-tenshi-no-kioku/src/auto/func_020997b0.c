#include "m2c.h"

s32 func_020997f4();                                /* extern */
s32 _fdiv();                        /* extern */

void func_020997b0(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_020997f4();
    M2C_FIELD(arg0, s32 *, 0) = _fdiv(M2C_FIELD(arg0, s32 *, 0), temp_r0);
    M2C_FIELD(arg0, s32 *, 4) = _fdiv(M2C_FIELD(arg0, s32 *, 4), temp_r0);
    M2C_FIELD(arg0, s32 *, 8) = _fdiv(M2C_FIELD(arg0, s32 *, 8), temp_r0);
}
