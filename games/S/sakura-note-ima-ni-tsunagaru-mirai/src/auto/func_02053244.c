#include "m2c.h"

void func_02053244(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x3120) + M2C_FIELD(arg0, s32 *, 0x3138);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x3124) + M2C_FIELD(arg0, s32 *, 0x313C);
}
