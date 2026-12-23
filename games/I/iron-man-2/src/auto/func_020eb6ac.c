/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02194e78;

void func_020eb6ac(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02194e78;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x18)   = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, u16 *, 0x1C)   = (u16) M2C_FIELD(arg1, u16 *, 0x18);
    M2C_FIELD(arg0, u16 *, 0x1E)   = (u16) M2C_FIELD(arg1, u16 *, 0x1A);
    M2C_FIELD(arg0, u16 *, 0x20)   = (u16) M2C_FIELD(arg1, u16 *, 0x1C);
    M2C_FIELD(arg0, u16 *, 0x22)   = (u16) M2C_FIELD(arg1, u16 *, 0x1E);
    M2C_FIELD(arg0, s32 *, 0x24)   = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, u8 *, 0x28)    = (u8) M2C_FIELD(arg1, u8 *, 0x24);
}
