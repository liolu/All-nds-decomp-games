#include "m2c.h"

void func_0205a2dc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C4) = (s32) ((M2C_FIELD(arg0, s32 *, 0x3C4) & ~1) | (arg1 & 1));
}
