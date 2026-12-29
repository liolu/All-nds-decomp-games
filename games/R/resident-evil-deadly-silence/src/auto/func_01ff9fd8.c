/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

u16 func_020fef58(s32 y, s32 x);

/* Direction from one point to another. */
u16 func_01ff9fd8(s32 x0, s32 z0, s32 x1, s32 z1) {
    return ((func_020fef58(x1 - x0, z1 - z0) >> 4) - 0x400) & 0xFFF;
}
