#include "m2c.h"

void func_ov002_020eedd8(s32 arg0, s32 arg1) {
    void *temp_r1;

    temp_r1 = arg0 + ((u32) ((arg1 - 1) << 0x10) >> 0xE);
    if (M2C_FIELD(temp_r1, s32 *, 0xD4) != 0) {
        M2C_FIELD(temp_r1, s32 *, 0xD4) = 0;
    }
}
