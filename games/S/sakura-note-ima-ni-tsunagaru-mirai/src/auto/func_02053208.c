#include "m2c.h"

void func_02053208(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = (M2C_FIELD(arg0, s32 *, 0x3120) + M2C_FIELD(arg0, s32 *, 0x3138)) & 0x1FF;
    *arg2 = (s32) (u8) (M2C_FIELD(arg0, s32 *, 0x3124) + M2C_FIELD(arg0, s32 *, 0x313C));
}
