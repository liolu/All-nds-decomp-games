#include "m2c.h"

void func_ov001_021c5d28(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x7a0) = 1;
    M2C_FIELD(arg0, s32 *, 0x7a4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7a8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7ac) = arg2;
}
