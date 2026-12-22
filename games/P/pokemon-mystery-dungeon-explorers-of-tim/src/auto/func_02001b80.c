#include "m2c.h"

void func_02001b80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u32 *, 0) = (u32) ((u32) (arg1 & ~0xFFFF) >> 0x10);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (arg1 << 0x10);
    if (arg1 & 0x8000) {
        M2C_FIELD(arg0, u32 *, 0) = (u32) (M2C_FIELD(arg0, u32 *, 0) | ~0xFFFF);
    }
}
