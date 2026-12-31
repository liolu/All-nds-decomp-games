/* compiler: 2.0/sp1p5 */
#include "m2c.h"

u8 *func_020037d0(s32 arg0, u8 arg1, s32 arg2) {
    s32 n = arg2;
    u32 want = arg1 & 0xff;
    u8 *p = (u8 *) (arg0 + n);
    u8 b;

    if (n != 0) {
        do {
            p--;
            b = *p;
            if (b == want) {
                return p;
            }
            n--;
        } while (n != 0);
    }
    return NULL;
}
