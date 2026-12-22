#include "m2c.h"

void func_0208f2c4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    temp_r1                     = M2C_FIELD(arg0, s32 *, 4) + arg1;
    M2C_FIELD(arg0, s32 *, 0)   = temp_r1;
    M2C_FIELD(arg0, s32 *, 8)   = (s32) (temp_r1 - (arg2 << 0xB));
}
