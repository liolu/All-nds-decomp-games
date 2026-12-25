/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 func_020c27e0(s16 *arg0, s32 arg1) {
    s16 min;
    s32 i;
    s16 v;

    min = *arg0;
    arg0 += 1;
    i = 1;
    while (i < arg1) {
        v = *arg0;
        i++;
        arg0 += 1;
        if (v < min) {
            min = v;
        }
    }
    return min;
}
