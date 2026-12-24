#include "m2c.h"

extern M2C_UNK data_020b10e8;
extern M2C_UNK data_020b12e8;

void func_02064608(s32 arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                                 = (arg1 * 0x24) + arg0;
    M2C_FIELD(&data_020b12e8, u16 *, 0xA8)  = (u16) M2C_FIELD(temp_r3, u16 *, 0x22);
    M2C_FIELD(&data_020b12e8, u16 *, 0xAA)  = (u16) M2C_FIELD(temp_r3, u16 *, 0x16);
    M2C_FIELD(&data_020b12e8, u16 *, 0xAC)  = (u16) M2C_FIELD(temp_r3, u16 *, 0x18);
    M2C_FIELD(&data_020b12e8, u16 *, 0xAE)  = (u16) M2C_FIELD(temp_r3, u16 *, 0x1A);
    M2C_FIELD(&data_020b10e8, s32 *, 0x2B0) = (s32) M2C_FIELD(temp_r3, s32 *, 0x1C);
}
