/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_0207c9c8(s32 arg0, s32 arg1) {
    M2C_FIELD((void *) 0x04000280, u16 *, 0)    = 2U;
    M2C_FIELD((void *) 0x04000280, s32 *, 0x10) = arg0;
    M2C_FIELD((void *) 0x04000280, s32 *, 0x14) = 0;
    M2C_FIELD((void *) 0x04000280, s32 *, 0x18) = arg1;
    M2C_FIELD((void *) 0x04000280, s32 *, 0x1C) = 0;
    do {

    } while (M2C_FIELD((void *) 0x04000280, u16 *, 0) & 0x8000);
    return *(s32 *) 0x040002A0;
}
