/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

s32 func_01ff8d48(u8 *src, s32 count) {
    u16 *dst = (u16 *) src;

    if (count > 0) {
        for (; count > 0; count--) {
            *dst++ = (src[0] << 8) | src[1];
            src += 2;
        }
    }
    return 1;
}
