/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void putOnePoint(u8 *buf, s32 x, s32 y) {
    if (x >= 0 && x <= 0xff && y >= 0 && y <= 0xbf) {
        s32 off = ((y & 7) << 2) + (((y & 0xf8) >> 3) << 10) + (((x & 0xf8) >> 3) << 5);
        *(u32 *) (buf + off) |= 1 << ((x & 7) * 4);
    }
}
