#include "m2c.h"

void func_020cfff8();

void func_0207bb30(void *self, u8 *dst, s32 width, u8 *src, u8 margin) {
    u8 *from;
    u8 *to;
    u8 i;

    if (width % 8 != 0) {
        return;
    }
    if (margin % 8 != 0) {
        return;
    }
    from = src + 0x100 - margin - width;
    to   = dst + 0x100 - width;
    for (i = 0; i < 0x18; i++) {
        func_020cfff8(from, to, width);
        from += 0x100;
        to += 0x100;
    }
}
