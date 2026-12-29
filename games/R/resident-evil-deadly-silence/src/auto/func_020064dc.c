/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

static inline void Set(volatile u32 *r, u32 m, u32 v) {
    *r = v | (*r & ~m);
}
void func_020064dc(s32 a, s32 on) {
    volatile u32 *r;
    switch (a) {
        case 0:
            r = (volatile u32 *) 0x04000000;
            break;
        default:
            r = (volatile u32 *) 0x04001000;
            break;
    }
    Set(r, 0x1000, on == 0 ? 0 : 0x1000);
}
