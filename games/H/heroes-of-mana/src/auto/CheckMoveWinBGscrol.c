/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 SetWinBGscrolOut(u32);
extern void *gMessage;

s32 CheckMoveWinBGscrol(void) {
    s32 result;
    u32 scrollingOut;

    scrollingOut = GET_BITS(M2C_FIELD(gMessage, u16 *, 0x338), 6, 1);
    if (scrollingOut != 0) {
        if (M2C_FIELD(gMessage, s8 *, 0x454) == 0) {
            result = 1;
        } else {
            result = 0;
        }
    } else {
        SetWinBGscrolOut(scrollingOut);
        result = 0;
    }
    return result;
}
