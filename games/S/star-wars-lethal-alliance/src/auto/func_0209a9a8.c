#include "m2c.h"

void func_0209a9a8(void *arg0, u16 *arg1, s32 arg2) {
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, u16 *, 4) = (u16) *arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
}
