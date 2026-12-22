#include "m2c.h"

void func_02034b4c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x91C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x920) = (s32) (arg1 + 0x18);
}
