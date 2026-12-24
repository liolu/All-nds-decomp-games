#include "m2c.h"

void func_0208d478(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 8) = (u16) ((M2C_FIELD(arg0, u16 *, 8) & ~0x3C) + ((u32) (arg1 << 0x1C) >> 0x1A));
}
