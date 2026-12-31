#include "m2c.h"

void func_ov001_021c5d00(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x780) = 1;
    M2C_FIELD(arg0, s32 *, 0x784) = arg1;
    M2C_FIELD(arg0, s32 *, 0x788) = 0;
    M2C_FIELD(arg0, s32 *, 0x78C) = arg2;
}
