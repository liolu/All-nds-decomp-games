/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u32 vu32; /* volatile: hardware registers */

u32 func_02006a40(void);
void func_02006a54(u32 state);
void func_01ff82b8(u32 channel, const void *src, void *dst, u32 control);

static inline void Dma_Wait(vu32 *control) {
    while (*control & 0x80000000) {
    }
}

/* DMA fill by words, waits for the end. */
void func_02006c50(u32 channel, void *dst, u32 value, u32 size) {
    vu32 *control;
    vu32 *fill;
    u32 state;

    if (size == 0) {
        return;
    }
    control = &((vu32 *) 0x040000B0)[channel * 3 + 2];
    Dma_Wait(control);
    state = func_02006a40();
    fill  = &((vu32 *) 0x040000E0)[channel];
    *fill = value;
    func_01ff82b8(channel, (const void *) fill, dst, 0x85000000 | (size / 4));
    func_02006a54(state);
    Dma_Wait(control);
}
