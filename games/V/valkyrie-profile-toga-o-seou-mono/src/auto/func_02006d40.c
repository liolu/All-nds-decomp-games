/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u32 vu32; /* volatile: hardware registers */

void func_02007070(u32 channel, const void *src, u32 size, u32 mode);
void func_01ff8224(u32 channel, const void *src, void *dst, u32 control);

static inline void Dma_Wait(vu32 *control) {
    while (*control & 0x80000000) {
    }
}

/* DMA copy by half-words, waits for the end. */
void func_02006d40(u32 channel, const void *src, void *dst, u32 size) {
    vu32 *control;

    if (size == 0) {
        return;
    }
    func_02007070(channel, src, size, 0);
    control = &((vu32 *) 0x040000B0)[channel * 3 + 2];
    Dma_Wait(control);
    func_01ff8224(channel, src, dst, 0x80000000 | (size / 2));
    Dma_Wait(control);
}
