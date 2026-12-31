/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0200b124(void) {
    s32 word;
    u16 half;

    word = *(volatile s32 *) 0x04001000;
    half = *(volatile u16 *) 0x0400100E;
    if ((word & 7) < 3 || ((word & 7) < 6 && !(half & 0x80))) {
        return (((u32) (half & 0x3C) >> 2) << 0xE) + 0x06200000;
    }
    return 0;
}
