/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 func_020b576c(s16 *arg0, s32 arg1) {
    s16 best;
    s16 v;
    s32 i;

    best = *arg0++;
    i    = 1;
    if (arg1 > 1) {
        do {
            v = *arg0;
            i++;
            arg0++;
            if (v > best) {
                best = v;
            }
        } while (i < arg1);
    }
    return best;
}
