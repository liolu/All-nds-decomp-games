#include "m2c.h"

void func_0209b700(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(((arg4 * 0x94) + M2C_FIELD(arg0, s32 *, 0x7C)), s16 *, 0x90) = (s16) (arg1 | (arg2 << 5) | (arg3 << 0xA));
}
