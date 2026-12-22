#include "m2c.h"

void func_02057a64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~2) | ((u32) (arg1 << 0x1F) >> 0x1E));
}
