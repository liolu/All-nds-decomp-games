#include "m2c.h"

void func_0208d740(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) ((M2C_FIELD(arg0, u16 *, 0xA) & ~0x10) | ((u32) (arg1 << 0x1F) >> 0x1B));
}
