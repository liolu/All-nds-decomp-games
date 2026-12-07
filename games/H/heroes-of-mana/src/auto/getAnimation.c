/* compiler: 1.2/sp2p3 -profile */
#include "m2c.h"

void getAnimation(u32 *base, int idx, int k, int *out) {
    u16 *e;
    if (base != 0) {
        if ((u32) idx >= base[1]) {
            if (idx == 0) {
                return;
            }
            idx = 0;
        }
        idx += 2;
        e      = (u16 *) ((u8 *) base + base[idx]);
        idx    = e[0];
        out[1] = idx;
        if (idx <= k) {
            k = 0;
        }
        e += k * 2 + 1;
        out[2] = *e;
        out[0] = e[1];
    }
}
