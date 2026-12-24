/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* VRAM address of the character data of a background. */
u32 func_02002b24(void) {
    int block = (*(volatile u16 *) 0x04000008 & 0x3C) >> 2;
    u32 base  = ((*(volatile u32 *) 0x04000000 & 0x7000000) >> 24) << 16;

    return 0x06000000 + base + (block << 14);
}
