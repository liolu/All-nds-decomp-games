/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* VRAM address of the screen data of a background, by video mode. */
u32 func_02002934(void) {
    u32 mode    = *(volatile u32 *) 0x04000000 & 7;
    u32 control = *(volatile u16 *) 0x0400000C;
    u32 base    = ((*(volatile u32 *) 0x04000000 & 0x38000000) >> 27) << 16;
    u32 block   = (control & 0x1F00) >> 8;

    switch (mode) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            return 0x06000000 + base + (block << 11);
        case 5:
            if (control & 0x80) {
                return 0x06000000 + (block << 14);
            } else {
                return 0x06000000 + base + (block << 11);
            }
        case 6:
            return 0x06000000;
    }
    return 0;
}
