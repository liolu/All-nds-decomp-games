/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* VRAM address of the screen data of a background. */
u32 func_020028e0(void) {
    int block = (*(volatile u16 *) 0x0400000A & 0x1F00) >> 8;
    u32 base  = ((*(volatile u32 *) 0x04000000 & 0x38000000) >> 27) << 16;

    return 0x06000000 + base + (block << 11);
}
