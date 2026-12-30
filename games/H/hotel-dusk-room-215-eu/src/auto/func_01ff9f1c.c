/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

void func_01ff9f1c(u32 channel, u32 source, u32 dest, u32 control) {
    volatile u32 *base = (volatile u32 *) 0x040000B0;
    volatile u32 *p    = &base[channel * 3];

    p[0] = source;
    p[1] = dest;
    p[2] = control;
    {
        u32 dummy = base[0];
        dummy     = base[0];
    }
    if (channel == 0) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0x81400001;
    }
    {
        u32 dummy = base[0];
        dummy     = base[0];
    }
}
