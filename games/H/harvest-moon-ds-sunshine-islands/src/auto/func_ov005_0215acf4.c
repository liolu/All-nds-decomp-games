#include "m2c.h"

void func_ov005_0215acf4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x64000;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (arg2 + 0x64000);
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
}
