/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020018e8(s32 arg0, s32 arg1) {
    volatile u16 *cnt   = (volatile u16 *) 0x04000280;
    volatile s32 *numer = (volatile s32 *) 0x04000290;
    volatile s32 *denom = (volatile s32 *) 0x04000298;

    *cnt     = 0;
    *numer   = arg0;
    denom[0] = arg1;
    denom[1] = 0;
    while (*cnt & 0x8000) {
    }
    return *(volatile s32 *) 0x040002A0;
}
