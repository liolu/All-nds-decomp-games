#include "m2c.h"

void func_ov003_021fd768(void) {
    M2C_FIELD((void *) 0x040004C0, s32 *, 0)     = 0x7FFF7FFF;
    M2C_FIELD((void *) 0x040004C0, u32 *, 4)     = (u32) (0x7FFF7FFFU >> 0x10);
    M2C_FIELD((void *) 0x040004C0, s32 *, -0x1C) = 0x1F00C0;
}
