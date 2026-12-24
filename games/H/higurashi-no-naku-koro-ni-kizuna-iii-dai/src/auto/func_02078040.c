#include "m2c.h"

extern void *data_020ef5d4;

void func_02078040(void) {
    s32 var_r0;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(data_020ef5d4, u8 *, 0xF);
    if (M2C_FIELD(data_020ef5d4, u8 *, 0x3C) == 0) {
        M2C_FIELD(data_020ef5d4, u32 *, 8) =
            (u32) (((s16) M2C_FIELD(data_020ef5d4, s16 *, 0x28) / (s32) (temp_r1 + 1)) - 0x40);
    } else {
        M2C_FIELD(data_020ef5d4, u32 *, 8) =
            (u32) (((s16) M2C_FIELD(data_020ef5d4, s16 *, 0x2E) / (s32) (temp_r1 + 1)) - 0x40);
    }
    M2C_FIELD(data_020ef5d4, u32 *, 4) = (u32) ((u32) M2C_FIELD(data_020ef5d4, u32 *, 8) >> 1);
}
