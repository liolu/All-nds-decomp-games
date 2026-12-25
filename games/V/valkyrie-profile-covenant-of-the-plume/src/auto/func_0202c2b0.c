/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202c2b0(u32 arg0, s32 arg1) {
    s32 n;

    n = arg1;
    if (n <= 8) {
        n = 8;
    }
    if (n % 8 != 0) {
        n = (n - 8) * 8 / 8;
    }
    return n * (s32) ((u32) arg0 / (u32) n);
}
