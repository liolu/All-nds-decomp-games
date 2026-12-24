#include "m2c.h"

void func_0206a7bc(s32 *arg0, void *arg1, void *arg2, void *arg3) {
    *arg0                     = M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 0x14);
    M2C_FIELD(arg2, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 0x1C);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 0x20);
}
