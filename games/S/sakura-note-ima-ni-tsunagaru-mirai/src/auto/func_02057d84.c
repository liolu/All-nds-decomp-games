#include "m2c.h"

void func_02057d84(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~0x01000000) | ((u32) (arg1 << 0x1F) >> 7));
}
