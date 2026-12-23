/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020eb9f0;

void func_0204d794(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb9f0;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, u16 *, 0x14)   = (u16) M2C_FIELD(arg1, u16 *, 0x10);
    M2C_FIELD(arg0, u16 *, 0x16)   = (u16) M2C_FIELD(arg1, u16 *, 0x12);
    M2C_FIELD(arg0, u16 *, 0x18)   = (u16) M2C_FIELD(arg1, u16 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x1C)   = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x20)   = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x24)   = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, u8 *, 0x28)    = (u8) M2C_FIELD(arg1, u8 *, 0x24);
    M2C_FIELD(arg0, u8 *, 0x29)    = (u8) M2C_FIELD(arg1, u8 *, 0x25);
}
