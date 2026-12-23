/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203feb8();              /* extern */

void func_020ee894(void *arg0, s32 *arg1, void *arg2, void *arg3) {
    func_0203feb8(arg0, arg2);
    M2C_FIELD(arg0, u8 *, 0xC)   = (u8) M2C_FIELD(arg2, u8 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0xD)   = (u8) M2C_FIELD(arg2, u8 *, 0xD);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg3, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg3, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg3, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg3, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg3, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg3, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg3, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) *arg1;
}
