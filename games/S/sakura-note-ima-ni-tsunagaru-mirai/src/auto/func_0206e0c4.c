/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0206e0c4(s32 *arg0, s32 arg1) {
    s32 i;
    s32 n;

    if (arg1 == 0) {
        return 0;
    }
    n = *(s32 *) ((u8 *) arg0 + 0xC08);
    for (i = 0; i < n; i++) {
        if (arg1 == arg0[i]) {
            return 1;
        }
    }
    return 0;
}
