#include "m2c.h"

void func_ov001_021c3ff4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (arg2 << 0xC);
}
