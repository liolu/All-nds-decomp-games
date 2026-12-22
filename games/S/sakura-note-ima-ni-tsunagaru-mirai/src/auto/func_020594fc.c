#include "m2c.h"

void func_020594fc(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    M2C_FIELD(arg3, s32 *, 0) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 4);
}
