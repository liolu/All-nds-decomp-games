#include "m2c.h"

void func_02057a3c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~1) | (arg1 & 1));
}
