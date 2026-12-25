/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 func_020c2d40(u32 arg0) {
    u32 i;
    u32 res;
    u32 rem;
    u32 t;
    u32 x;

    res = 0;
    rem = 0;
    x   = arg0;
    for (i = 0; i < 16; i++) {
        res = res << 1;
        rem = rem << 2;
        t   = (res << 1) | 1;
        rem = rem + (x >> 30);
        if (rem >= t) {
            rem = rem - t;
            res = res + 1;
        }
        x = x << 2;
    }
    return res;
}
