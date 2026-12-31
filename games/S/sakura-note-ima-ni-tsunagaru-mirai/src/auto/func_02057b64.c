#include "m2c.h"

void func_02057b64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~128) | ((u32) (arg1 << 0x1F) >> 0x18));
}
