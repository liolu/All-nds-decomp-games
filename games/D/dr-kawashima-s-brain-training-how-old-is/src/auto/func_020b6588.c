/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 func_020b6378(u16);

s32 func_020b6588(s16 *arg0, u16 *arg1, s32 arg2) {
    s32 n;

    n = 0;
    while (*arg1 != 0 && n < arg2) {
        *arg0++ = func_020b6378(*arg1);
        arg1++;
        n++;
    }
    if (n < arg2) {
        *arg0 = 0;
    }
    return n;
}
