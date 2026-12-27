#include "m2c.h"

void func_02090338(s32 arg0, void *arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg1, s16 *, 0x84) = arg2;
    M2C_FIELD(arg1, s16 *, 0x86) = arg3;
}
