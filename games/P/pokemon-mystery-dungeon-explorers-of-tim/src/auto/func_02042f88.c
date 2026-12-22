#include "m2c.h"

extern void *data_020a87a4;

void func_02042f88(void) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(data_020a87a4, s32 *, 0x14);
    if (temp_r1 < 0xF423F) {
        M2C_FIELD(data_020a87a4, s32 *, 0x14) = (s32) (temp_r1 + 1);
    }
    M2C_FIELD(data_020a87a4, s32 *, 0) = (s32) (M2C_FIELD(data_020a87a4, s32 *, 0) | 0x200);
}
