#include "m2c.h"

void func_02036b1c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 0x1000);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x70) > 0xC) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0xC;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~0x100);
}
