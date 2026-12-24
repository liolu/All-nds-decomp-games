/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f7d44();                            /* extern */

void func_020f85c8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x18DE)  = 1;
    M2C_FIELD(arg0, s32 *, 0x1894) = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x18A0) = (s32) M2C_FIELD(arg0, s32 *, 0x1898);
    M2C_FIELD(arg0, s32 *, 0x18A4) = (s32) M2C_FIELD(arg0, s32 *, 0x189C);
    M2C_FIELD(arg0, s32 *, 0x189C) = 7;
    M2C_FIELD(arg0, s32 *, 0x1898) = (s32) M2C_FIELD(arg0, s32 *, 0x189C);
    func_020f7d44();
}
