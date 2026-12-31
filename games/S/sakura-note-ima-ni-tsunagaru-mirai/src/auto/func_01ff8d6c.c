/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

s32 func_01ff8d6c(u8 *src, s32 count) {
    u32 *dst = (u32 *) src;

    if (count > 0) {
        for (; count > 0; count--) {
            *dst++ = (src[0] << 24) | (src[1] << 16) | (src[2] << 8) | src[3];
            src += 4;
        }
    }
    return 1;
}
