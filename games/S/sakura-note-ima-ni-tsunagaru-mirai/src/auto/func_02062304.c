#include "m2c.h"

s32 func_020622cc();
s32 func_02062304(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_020622cc(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x81C) = 2;
    M2C_FIELD(arg0, s32 *, 0x820) = 1;
    return temp_r0;
}
