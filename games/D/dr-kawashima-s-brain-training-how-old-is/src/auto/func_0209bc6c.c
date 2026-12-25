/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209bc6c(s32 unused0, s32 unused1, u8 *arg2) {
    s32 n;
    s32 i;
    s32 *p;
    s32 max;
    s32 v;

    n   = *(s32 *) arg2;
    p   = (s32 *) (arg2 + 0x88) + (n - 1);
    max = -100000000;
    if (n == 0) {
        return max;
    }
    i = n - 1;
    do {
        v = *p;
        if (v != 0) {
            if (v >= max) {
                max = v;
            }
        }
        p--;
    } while (i-- != 0);
    return max;
}
