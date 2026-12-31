/* compiler: 2.0/sp1p5 */
#include "m2c.h"

u8 *func_020037a4(u8 *arg0, u8 arg1, s32 arg2) {
    u8 *p = arg0;
    s32 n = arg2;
    s32 want = arg1 & 0xff;
    u8 b;

    if (n != 0) {
        do {
            b = *p;
            p++;
            if (b == want) {
                return p - 1;
            }
            n--;
        } while (n != 0);
    }
    return NULL;
}
