/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_02097a6c(s32 arg0) {
    if (arg0 <= 0) {
        return 0;
    }
    M2C_FIELD((void *) 0x040002B0, u16 *, 0) = 0U;
    M2C_FIELD((void *) 0x040002B0, s32 *, 8) = arg0;
    do {

    } while (M2C_FIELD((void *) 0x040002B0, u16 *, 0) & 0x8000);
    return *(s32 *) 0x040002B4;
}
