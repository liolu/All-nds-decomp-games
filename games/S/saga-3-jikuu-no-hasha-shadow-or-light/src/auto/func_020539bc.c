/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02146f70;

void func_020539bc(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 4)          = -1;
    temp_r1                            = M2C_FIELD(arg0, s32 *, 0xA0) & ~2;
    M2C_FIELD(arg0, s32 *, 0xA0)       = temp_r1;
    temp_r1_2                          = temp_r1 & ~4;
    M2C_FIELD(arg0, s32 *, 0xA0)       = temp_r1_2;
    temp_r1_3                          = temp_r1_2 & ~8;
    M2C_FIELD(arg0, s32 *, 0xA0)       = temp_r1_3;
    temp_r1_4                          = temp_r1_3 & ~0x10;
    M2C_FIELD(arg0, s32 *, 0xA0)       = temp_r1_4;
    temp_r1_5                          = temp_r1_4 & ~0x20;
    M2C_FIELD(arg0, s32 *, 0xA0)       = temp_r1_5;
    temp_r1_6                          = temp_r1_5 & ~0x40;
    M2C_FIELD(arg0, s32 *, 0xA0)       = temp_r1_6;
    temp_r1_7                          = temp_r1_6 & ~0x80;
    M2C_FIELD(arg0, s32 *, 0xA0)       = temp_r1_7;
    temp_r2                            = 0xFFFFFEFF & temp_r1_7;
    M2C_FIELD(arg0, s32 *, 0xA0)       = temp_r2;
    M2C_FIELD(arg0, s32 *, 0xA0)       = (s32) (0xFFFFFDFF & temp_r2);
    M2C_FIELD(&data_02146f70, s8 *, 0) = 0;
    M2C_FIELD(&data_02146f70, s8 *, 1) = 0;
}
