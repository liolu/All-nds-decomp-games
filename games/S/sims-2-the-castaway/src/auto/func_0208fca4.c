#include "m2c.h"

void func_0208fca4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8) & ~0x3E000000) + ((u32) (arg1 << 0x1B) >> 2));
}
