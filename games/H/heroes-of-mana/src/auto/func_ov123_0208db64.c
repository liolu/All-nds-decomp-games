/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

u8 func_ov123_0208db64(u8 *t0, u32 n, u8 *t1, u32 m, u8 *st, u32 *idx) {
    u32 i;
    u32 mask;
    u32 k;
    u32 r;
    u32 z;

    if (n == 0) {
        return 0;
    }
    i    = 0;
    mask = 1;
    if (n > 1) {
        do {
            mask = (mask << 1) + 1;
        } while (mask < n);
    }
    z = 0;
    do {
        k = (*idx)++;
        i++;
        *st = t0[*st] + t1[k];
        if (*idx >= m) {
            *idx = z;
            *st += m;
        }
        r = mask & *st;
        if (i > 11) {
            r = r % n;
        }
    } while (r > n);
    return r;
}
