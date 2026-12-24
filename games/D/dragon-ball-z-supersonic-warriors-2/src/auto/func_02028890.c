#include "m2c.h"

extern s32 data_020d6010;

void func_02028890(s32 arg0, s16 arg1) {
    s32 temp_r2;
    void *temp_r1;

    temp_r2                                            = arg0 * 0x8E8;
    M2C_FIELD((data_020d6010 + temp_r2), s16 *, 0x8E6) = arg1;
    temp_r1                                            = data_020d6010 + temp_r2;
    if (M2C_FIELD(temp_r1, u8 *, 0x8E4) != 0) {
        return;
    }
    M2C_FIELD(temp_r1, s8 *, 0x8E5)                   = 0xA;
    M2C_FIELD((data_020d6010 + temp_r2), s8 *, 0x8E4) = 1;
}
