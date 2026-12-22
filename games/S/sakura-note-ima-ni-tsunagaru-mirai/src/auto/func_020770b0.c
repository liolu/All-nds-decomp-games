#include "m2c.h"

void func_020770b0(void *arg0, s32 arg1, s32 arg2) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1) > 1U) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 5;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
}
