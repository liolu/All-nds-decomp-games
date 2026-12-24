/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_0200d0b8();                            /* extern */

void func_020253bc(s32 arg0) {
    *func_0200d0b8(arg0 + 0x50)                        = 0x30;
    M2C_FIELD(func_0200d0b8(arg0 + 0x50), s32 *, 4)    = 0x7FFF7FFF;
    M2C_FIELD(func_0200d0b8(arg0 + 0x50), s32 *, 8)    = 0x31;
    M2C_FIELD(func_0200d0b8(arg0 + 0x50), s32 *, 0xC)  = 0x7FFF7FFF;
    M2C_FIELD(func_0200d0b8(arg0 + 0x50), s32 *, 0x10) = 0;
    M2C_FIELD(func_0200d0b8(arg0 + 0x50), s32 *, 0x14) = 0;
}
