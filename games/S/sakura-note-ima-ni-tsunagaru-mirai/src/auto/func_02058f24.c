#include "m2c.h"

s32 _s32_div_f();                        /* extern */
s32 func_0206e79c();                        /* extern */

void func_02058f24(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0                       = func_0206e79c(M2C_FIELD(arg0, s32 *, 0x220), M2C_FIELD(arg0, s32 *, 0x228));
    M2C_FIELD(arg0, s32 *, 0x224) = 4;
    M2C_FIELD(arg0, s32 *, 0x228) = arg1;
    M2C_FIELD(arg0, s32 *, 0x230) = _s32_div_f(temp_r0, arg2);
    M2C_FIELD(arg0, s32 *, 0x22C) = arg2;
}
