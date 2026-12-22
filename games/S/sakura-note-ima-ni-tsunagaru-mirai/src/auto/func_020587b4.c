#include "m2c.h"

void func_020587b4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1A8) = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (arg2 << 0xC);
}
