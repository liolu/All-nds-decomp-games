/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    volatile u32 w0;
    volatile u32 w4;
    volatile u32 w8;
} HwEnt;

void func_01ff82b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    HwEnt *e;
    u32 r1v;
    u32 r0v;

    e     = (HwEnt *) 0x040000B0 + arg0;
    e->w0 = arg1;
    e->w4 = arg2;
    e->w8 = arg3;
    r1v   = *(volatile u32 *) 0x040000B0;
    r0v   = *(volatile u32 *) 0x040000B0;
    if (arg0 == 0) {
        e->w0 = 0;
        e->w4 = 0;
        e->w8 = 0x81400001;
    }
    r1v = *(volatile u32 *) 0x040000B0;
    r0v = *(volatile u32 *) 0x040000B0;
}
