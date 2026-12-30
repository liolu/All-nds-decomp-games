/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 get48bits_2(u16 *digits) {
    (void) *(volatile u16 *) digits;
    return (s32) digits[-1] << 16;
}
