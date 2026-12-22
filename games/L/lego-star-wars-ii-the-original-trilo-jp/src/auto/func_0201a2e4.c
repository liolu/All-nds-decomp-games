/* compiler: 2.0/base */
#include "m2c.h"

void func_0201a2e4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & ~0xC00) | ((u32) (arg1 << 0x1E) >> 0x14));
}
