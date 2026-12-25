/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b65e4(u16 *arg0, u16 *arg1, s32 arg2) {
    s32 n;
    u16 c;

    n = 0;
    while (*arg1 != 0 && n < arg2) {
        c     = *arg1;
        *arg0 = c;
        arg0++;
        arg1++;
        n++;
    }
    if (n < arg2) {
        *arg0 = 0;
    }
    return n;
}
