/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02079650(void *arg0) {
    s32 i;
    s32 n;

    n = *(s32 *) ((u8 *) arg0 + 0x448);
    if (n > 0) {
        i = 0;
        if (n >= 0) {
            do {
                if (*(s16 *) ((u8 *) arg0 + 0x428 + i * 2) != -3 && *(s16 *) ((u8 *) arg0 + 0x428 + i * 2) != 0xF) {
                    return 1;
                }
                i++;
            } while (i <= n);
        }
    }
    return 0;
}
