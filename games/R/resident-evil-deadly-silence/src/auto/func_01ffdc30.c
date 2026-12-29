/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef volatile u32 vu32;

/* Writes the three registers of a DMA channel. */
void func_01ffdc30(u32 dma, u32 src, u32 dst, u32 ctrl) {
    vu32 *reg = &((vu32 *) 0x40000B0)[dma * 3];

    reg[0] = src;
    reg[1] = dst;
    reg[2] = ctrl;
}
