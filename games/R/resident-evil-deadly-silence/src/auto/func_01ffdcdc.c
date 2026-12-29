/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef volatile u32 vu32;

u32 func_021054ac(void);
u32 func_021054c0(u32 state);

/* Writes the three registers of a DMA channel, with the interrupts off. */
void func_01ffdcdc(u32 dma, u32 src, u32 dst, u32 ctrl) {
    u32 state = func_021054ac();
    vu32 *reg = &((vu32 *) 0x40000B0)[dma * 3];

    reg[0] = src;
    reg[1] = dst;
    reg[2] = ctrl;
    func_021054c0(state);
}
