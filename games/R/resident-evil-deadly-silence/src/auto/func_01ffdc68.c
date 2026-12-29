/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef volatile u32 vu32;

u32 func_021054ac(void);
u32 func_021054c0(u32 state);

/* Starts a DMA and waits for channel 0, with the interrupts off. */
void func_01ffdc68(u32 dma, u32 src, u32 dst, u32 ctrl) {
    u32 state = func_021054ac();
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
    func_021054c0(state);
}
