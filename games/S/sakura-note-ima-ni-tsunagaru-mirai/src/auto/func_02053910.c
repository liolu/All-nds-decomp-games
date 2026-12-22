#include "m2c.h"

void func_02053910(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    *arg3 = ((arg1 >> 0xC) - M2C_FIELD(arg0, s32 *, 0x3120)) - M2C_FIELD(arg0, s32 *, 0x3138);
    *arg4 = ((arg2 >> 0xC) - M2C_FIELD(arg0, s32 *, 0x3124)) - M2C_FIELD(arg0, s32 *, 0x313C);
}
