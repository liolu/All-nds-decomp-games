#include "m2c.h"

void func_0209a548(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1                        = arg0 + 8;
    *arg2                        = M2C_FIELD(arg0, s32 *, 0x88);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x98)  = 1;
}
