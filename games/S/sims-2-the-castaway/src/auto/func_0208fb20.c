#include "m2c.h"

void func_0208fb20(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) ((M2C_FIELD(arg0, u16 *, 0xC) & ~0xC00) | ((u32) (arg1 << 0x1E) >> 0x14));
}
