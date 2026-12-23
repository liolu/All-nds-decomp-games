/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_ov009_020c6220(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x8E) == 1) {
        return;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x8E)  = 4U;
        M2C_FIELD(arg0, s32 *, 0x78) = arg1;
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x5F)  = (u8) (M2C_FIELD(arg0, u8 *, 0x5F) & ~4);
    M2C_FIELD(arg0, s32 *, 0x40) = 0x120000;
    M2C_FIELD(arg0, s32 *, 0x44) = 0xC0000;
    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) | 1);
    M2C_FIELD(arg0, u8 *, 0x8E)  = 1U;
}
