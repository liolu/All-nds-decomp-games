#include "m2c.h"

void func_020595b4(s32 arg0, void *arg1, void *arg2) {
    u16 temp_r0;

    temp_r0                   = M2C_FIELD(arg1, u16 *, 8);
    M2C_FIELD(arg2, s32 *, 4) = (s32) temp_r0;
    M2C_FIELD(arg2, s32 *, 0) = (s32) temp_r0;
}
