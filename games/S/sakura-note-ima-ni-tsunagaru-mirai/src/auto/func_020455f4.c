/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020455f4(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    u8 *p;

    if (arg2 < 0) {
        arg2 = -1;
        p = arg0;
        i = 0;
        do {
            i += 1;
            if (M2C_FIELD(p, s32 *, 0x120) > arg2) {
                arg2 = M2C_FIELD(p, s32 *, 0x120);
            }
            p += 0x1C;
        } while (i < 3);
        arg2 += 1;
    }
    M2C_FIELD(((arg1 * 0x1C) + (s32) arg0), s32 *, 0x120) = arg2;
    return 1;
}
