#include "m2c.h"

void func_ov002_020e4704(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    if (arg2 != 1) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r1 == 0x10) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0x10;
}
