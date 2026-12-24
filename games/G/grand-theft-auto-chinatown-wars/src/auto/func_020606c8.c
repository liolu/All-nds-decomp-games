/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ab0();                             /* extern */

void func_020606c8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)   = (s32) (func_01ff8ab0(0xF5) << 0xC);
    M2C_FIELD(arg0, s32 *, 4)   = 0xC0000;
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) (u8) (func_01ff8ab0(0x28) + 0x14);
    M2C_FIELD(arg0, s16 *, 0xE) = (s16) (u8) (func_01ff8ab0(0x28) + 0x14);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) (func_01ff8ab0(0x18CD) + 0x333);
    M2C_FIELD(arg0, s8 *, 0x10) = 0xF;
}
