/* compiler: 1.2/base */
#include "m2c.h"

void func_0200f304(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, u16 *, 0x162) = (u16) ((M2C_FIELD(arg0, u16 *, 0x162) & ~0x1F) | (arg1 & 0x1F));
    M2C_FIELD(arg0, u16 *, 0x162) = (u16) ((M2C_FIELD(arg0, u16 *, 0x162) & ~0x20) | ((arg2 & 1) << 5));
}
