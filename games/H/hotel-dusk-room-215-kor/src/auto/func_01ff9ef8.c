/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

s32 func_020c2e48();
void func_020c2e5c();

void func_01ff9ef8(u32 channel, u32 source, u32 dest, u32 control) {
    s32 enabled     = func_020c2e48();
    volatile u32 *p = (volatile u32 *) (channel * 12 + 0x040000B0);

    *(volatile u32 *) (channel * 12 + 0x040000B0) = source;
    p[1]                                          = dest;
    p[2]                                          = control;
    {
        u32 dummy = *(volatile u32 *) 0x040000B0;
        dummy     = *(volatile u32 *) 0x040000B0;
    }
    if (channel == 0) {
        *p   = 0;
        p[1] = 0;
        p[2] = 0x81400001;
    }
    func_020c2e5c(enabled);
}
