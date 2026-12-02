/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_02035314[];

static inline s32 conv(s32 c) {
    if (c < 0 || c >= 0x80) {
        return c;
    }
    return data_02035314[c];
}

u32 func_ov123_02090db4(const s8 *s, u32 n) {
    s32 c;
    u32 h;

    c = *s;
    h = 0;
    while (c != 0) {
        c = conv(c);
        h = h * 0x9CCF9319 + c;
        c = *++s;
    }
    return h % n;
}
