#include "m2c.h"

void func_0208fce4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~0x800) | ((u32) (arg1 << 0x1F) >> 0x14));
}
