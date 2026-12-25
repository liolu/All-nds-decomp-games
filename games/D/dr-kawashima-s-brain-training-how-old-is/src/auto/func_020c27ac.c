/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 func_020c27ac(s16 *arg0, s32 arg1) {
    s16 max = *arg0++;
    s32 i   = 1;

    if (arg1 > 1) {
        do {
            s16 v = *arg0;
            i++;
            arg0++;
            if (v > max) {
                max = v;
            }
        } while (i < arg1);
    }
    return max;
}
