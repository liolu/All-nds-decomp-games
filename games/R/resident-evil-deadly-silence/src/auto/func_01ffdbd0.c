/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef volatile u32 vu32;

/* Starts a DMA without touching the interrupts. */
void func_01ffdbd0(u32 dma, u32 src, u32 dst, u32 ctrl) {
    vu32 *reg = &((vu32 *) 0x40000B0)[dma * 3];

    reg[0] = src;
    reg[1] = dst;
    reg[2] = ctrl;
    ((vu32 *) 0x40000B0)[0];
    ((vu32 *) 0x40000B0)[0];
    if (dma == 0) {
        reg[0] = 0;
        reg[1] = 0;
        reg[2] = 0x81400001;
    }
    ((vu32 *) 0x40000B0)[0];
    ((vu32 *) 0x40000B0)[0];
}
