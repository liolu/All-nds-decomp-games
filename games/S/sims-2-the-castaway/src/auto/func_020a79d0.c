#include "m2c.h"

void func_020a79d0(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) (M2C_FIELD(arg0, s32 *, 4) | 2);
}
