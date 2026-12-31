/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0206e4b4(void *arg0, s32 arg1) {
    s32 i;
    s32 n;

    i = 0;
    n = *(s32 *) ((u8 *) arg0 + 0xDC0);
    if (n > 0) {
        do {
            if (arg1 == *(s32 *) ((u8 *) arg0 + i * 4 + 0xC24)) {
                return 1;
            }
            i++;
        } while (i < n);
    }
    return 0;
}
