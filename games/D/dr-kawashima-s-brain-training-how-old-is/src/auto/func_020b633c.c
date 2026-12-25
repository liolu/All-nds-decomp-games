/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b633c(u16 *arg0, u16 *arg1, s32 arg2) {
    s32 n    = 0;
    u16 *dst = arg0;
    u16 *src = arg1;
    u16 c;

    while ((c = *src) != 0 && n < arg2) {
        *dst++ = c;
        src++;
        n++;
    }
    if (n < arg2) {
        *dst = 0;
    }
    return n;
}
