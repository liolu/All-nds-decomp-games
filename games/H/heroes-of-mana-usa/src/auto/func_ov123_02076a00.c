/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 func_ov123_02076a7c(s8 *s);

s32 func_ov123_02076a00(s8 *p, s8 *s) {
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
        d = func_ov123_02076a7c(p);
        e = func_ov123_02076a7c(s);
        if (e > d) {
            return 1;
        }
        p += d - e;
    }
}
