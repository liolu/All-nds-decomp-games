/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u32 vu32; // volatile: hardware registers
typedef volatile u16 vu16; // volatile: hardware registers

/* Address of the character data of a main screen background, 0 for a bitmap background. */
u32 func_02002c5c(void) {
    int mode    = *(vu32 *) 0x04000000 & 7;
    u32 control = *(vu16 *) 0x0400000E;

    if (mode < 3 || (mode < 6 && !(control & 0x80))) {
        return 0x06000000 + (((*(vu32 *) 0x04000000 & 0x07000000) >> 24) << 16) + (((control & 0x3C) >> 2) << 14);
    }
    return 0;
}
