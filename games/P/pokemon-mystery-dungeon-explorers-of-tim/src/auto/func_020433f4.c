#include "m2c.h"

extern void *data_020a87a4;

void func_020433f4(void) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(data_020a87a4, s32 *, 0x1C);
    if (temp_r1 < 0xF423F) {
        M2C_FIELD(data_020a87a4, s32 *, 0x1C) = (s32) (temp_r1 + 1);
    }
    M2C_FIELD(data_020a87a4, s32 *, 0) = (s32) (M2C_FIELD(data_020a87a4, s32 *, 0) | 0x20);
}
