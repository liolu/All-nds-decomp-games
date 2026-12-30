/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 chars_till_end(s8 *s);

s32 compare_fqdn(s8 *p, s8 *s) {
    s32 a;
    s32 b;
    s32 d;
    s32 e;
    for (;;) {
        while (a = *s++, b = *p++, b == a) {
            if (b == 0) {
                return 0;
            }
        }
        if (a != 0x2A) {
            return 1;
        }
        p--;
        d = chars_till_end(p);
        e = chars_till_end(s);
        if (e > d) {
            return 1;
        }
        p += d - e;
    }
}
