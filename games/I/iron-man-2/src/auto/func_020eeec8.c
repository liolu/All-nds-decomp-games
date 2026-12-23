/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02196290;

void func_020eeec8(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02196290;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0x14)    = (u8) M2C_FIELD(arg1, u8 *, 0x10);
    M2C_FIELD(arg0, u8 *, 0x15)    = (u8) M2C_FIELD(arg1, u8 *, 0x11);
    M2C_FIELD(arg0, u8 *, 0x16)    = (u8) M2C_FIELD(arg1, u8 *, 0x12);
    M2C_FIELD(arg0, u8 *, 0x17)    = (u8) M2C_FIELD(arg1, u8 *, 0x13);
    M2C_FIELD(arg0, u8 *, 0x18)    = (u8) M2C_FIELD(arg1, u8 *, 0x14);
    M2C_FIELD(arg0, u8 *, 0x1C)    = (u8) M2C_FIELD(arg1, u8 *, 0x18);
}
