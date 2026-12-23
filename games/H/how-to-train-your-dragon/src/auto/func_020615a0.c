/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f28e8;

void func_020615a0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f28e8;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x18)   = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, u16 *, 0x1C)   = (u16) M2C_FIELD(arg1, u16 *, 0x18);
    M2C_FIELD(arg0, u8 *, 0x1E)    = (u8) M2C_FIELD(arg1, u8 *, 0x1A);
}
