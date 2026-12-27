#include "m2c.h"

extern M2C_UNK data_0215de28;

void func_0201f958(s32 arg0, s8 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3                         = (arg0 * 0x74) + (s32) &data_0215de28;
    M2C_FIELD(temp_r3, s32 *, 8)    = 0x100;
    M2C_FIELD(temp_r3, s32 *, 0x18) = arg2;
    M2C_FIELD(temp_r3, s8 *, 0x1C)  = arg1;
    M2C_FIELD(temp_r3, s8 *, 0x62)  = 0;
    M2C_FIELD(temp_r3, s8 *, 0x63)  = -1;
    M2C_FIELD(temp_r3, s16 *, 0x58) = 0x203;
}
