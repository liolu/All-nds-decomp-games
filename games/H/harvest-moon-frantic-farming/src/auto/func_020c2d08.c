#include "m2c.h"

void func_020c2d08(void *arg0, s32 arg1, s8 arg2, s8 arg3) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s8 *, 8)  = arg3;
    M2C_FIELD(arg0, s8 *, 9)  = arg2;
}
