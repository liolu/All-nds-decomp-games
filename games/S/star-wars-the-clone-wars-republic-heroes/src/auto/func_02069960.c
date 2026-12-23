/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ab030;

void func_02069960(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0)     = 0;
    M2C_FIELD(arg0, s8 *, 1)     = 0;
    M2C_FIELD(arg0, s8 *, 2)     = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0xA;
    M2C_FIELD(arg0, s32 *, 0xC)  = 6;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(&data_020ab030, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(&data_020ab030, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(&data_020ab030, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(&data_020ab030, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(&data_020ab030, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(&data_020ab030, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(&data_020ab030, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(&data_020ab030, s32 *, 0xC);
    M2C_FIELD(arg0, s8 *, 3)     = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
