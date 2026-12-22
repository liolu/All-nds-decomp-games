#include "m2c.h"

void func_020379bc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1F4) = 1;
    M2C_FIELD(arg0, s32 *, 0x1F8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x200) = arg2;
}
