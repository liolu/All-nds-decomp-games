/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 func_020b5d00(u32 arg0) {
    u32 r0 = arg0;
    u32 ip;
    u32 r3;
    u32 r2;
    u32 t;

    r3 = 0;
    r2 = r3;
    ip = r3;

    do {
        r3 = r3 << 1;
        r2 = (r2 << 2) + (r0 >> 30);
        t  = (r3 << 1) | 1;
        ip = ip + 1;
        if (r2 >= t) {
            r2 = r2 - t;
            r3 = r3 + 1;
        }
        r0 = r0 << 2;
    } while (ip < 16);
    return r3;
}
