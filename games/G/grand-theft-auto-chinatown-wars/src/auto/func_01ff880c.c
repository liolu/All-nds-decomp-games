/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_01ff880c(s32 arg0, s32 arg1) {
    M2C_FIELD((void *) 0x040002B0, u16 *, 0)   = 1U;
    M2C_FIELD((void *) 0x040002B0, s32 *, 8)   = arg0;
    M2C_FIELD((void *) 0x040002B0, s32 *, 0xC) = arg1;
    do {

    } while (M2C_FIELD((void *) 0x040002B0, u16 *, 0) & 0x8000);
    return *(s32 *) 0x040002B4;
}
