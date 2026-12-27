#include "m2c.h"
void func_02142d64(char *, s32, const char *, char *);
void func_02097aec(u16 *dst, u16 pos, u8 len, u32 pal, const char *fmt, ...) {
    char buf[12];
    char *p;
    s32 base;
    func_02142d64(buf, 10, fmt, ((char *) ((u32) &fmt & ~3)) + 4);
    base = (pal & 0xF) << 12;
    for (p = buf; len != 0; len--) {
        if (*p >= '0' && *p <= '9') {
            dst[pos]        = *p - '0' + base;
            dst[pos + 0x20] = *p - 0x10 + base;
        } else if (*p == 0) {
            return;
        } else {
            dst[pos]        = base + 0x1A0;
            dst[pos + 0x20] = base + 0x1A0;
        }
        pos++;
        p++;
    }
}
