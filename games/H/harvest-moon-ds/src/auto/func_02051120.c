/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern void func_020c4134(char *, const char *);
void func_02051120(void *s, char *dst, s32 v) {
    char buf[8];
    char *p = buf;
    s32 t   = v / 10;
    s32 o   = v;
    o %= 10;
    if (t > 0) {
        t += 0x824F;
        *p++ = t >> 8;
        *p++ = t;
    }
    {
        o += 0x824F;
        *p++ = o >> 8;
        *p++ = o;
    }
    *p = 0;
    func_020c4134(dst, buf);
}
