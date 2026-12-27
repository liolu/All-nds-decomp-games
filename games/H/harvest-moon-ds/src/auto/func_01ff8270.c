#include "m2c.h"
void func_01ff8270(u32 ch, u32 src, u32 dst, u32 ctrl) {
    volatile u32 *p = (volatile u32 *) (0x040000B0 + ch * 12);

    *(volatile u32 *) (0x040000B0 + ch * 12) = src;
    *(p + 1)                                 = dst;
    *(p + 2)                                 = ctrl;
    {
        u32 a = *(volatile u32 *) 0x040000B0;
        u32 b = *(volatile u32 *) 0x040000B0;
    }
    if (ch == 0) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0x81400001;
    }
    {
        u32 a = *(volatile u32 *) 0x040000B0;
        u32 b = *(volatile u32 *) 0x040000B0;
    }
}
