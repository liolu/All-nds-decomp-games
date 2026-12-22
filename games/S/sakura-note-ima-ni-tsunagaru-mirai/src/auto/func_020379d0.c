#include "m2c.h"

void func_020379d0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1FC) = arg2;
    M2C_FIELD(arg0, s32 *, 0x200) = arg1;
    M2C_FIELD(arg0, s32 *, 0x204) = arg2;
}
