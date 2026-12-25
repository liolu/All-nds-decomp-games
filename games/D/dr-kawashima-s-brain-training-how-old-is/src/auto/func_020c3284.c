/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c3284(u16 *arg0, u16 *arg1, s32 arg2) {
    s32 n;

    n = 0;
    while (*arg1 != 0 && n < arg2) {
        *arg0 = *arg1;
        arg0++;
        arg1++;
        n++;
    }
    if (n < arg2) {
        *arg0 = 0;
    }
    return n;
}
