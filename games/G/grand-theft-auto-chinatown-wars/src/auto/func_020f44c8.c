/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f44c8(void *arg0, s32 *arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x58C) = (s32) *arg1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x58C) > 0x1000) {
        M2C_FIELD(arg0, u8 *, 0x5B1)  = (u8) ((M2C_FIELD(arg0, u8 *, 0x5B1) & ~1) | (arg2 & 1));
        M2C_FIELD(arg0, u8 *, 0x5B0)  = (u8) (M2C_FIELD(arg0, u8 *, 0x5B0) | 0x40);
        M2C_FIELD(arg0, s16 *, 0x59C) = 0x1F4;
    }
}
