/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02009aac(s32 arg0) {
    u16 v;
    s32 old;

    old = *(volatile u16 *) 0x04000004 & 8;
    if (arg0 != 0) {
        v = *(volatile u16 *) 0x04000004;
        v |= 8;
        *(volatile u16 *) 0x04000004 = v;
        return old;
    }
    v = *(volatile u16 *) 0x04000004;
    v &= ~8;
    *(volatile u16 *) 0x04000004 = v;
    return old;
}
