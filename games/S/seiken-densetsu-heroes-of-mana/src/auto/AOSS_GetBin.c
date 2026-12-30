/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_GetBin(u8 *data, s32 len) {
    u32 acc;
    s32 i;
    u32 t;
    u8 b;
    u8 *p;

    acc = 0;
    p   = data + (len - 1);
    i   = acc;
    if (len > 0) {
        do {
            t   = acc << 8;
            b   = *p--;
            acc = t + b;
            i++;
        } while (i < len);
    }
    return acc;
}
