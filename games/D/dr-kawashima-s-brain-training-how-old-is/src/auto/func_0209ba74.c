/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0209ba74(void *arg0, u16 *arg1, u16 *arg2) {
    u16 *dst;
    u16 *src;
    u16 cur;
    s32 n;

    dst = arg1;
    src = arg2;
    if (*src != 0) {
        do {
            cur = *src;
            if (cur != ((u16 *) arg0)[8]) {
                *dst = cur;
                dst++;
            }
            src++;
        } while (*src != 0);
    }
    n = (s32) ((u8 *) dst - (u8 *) arg1);
    return n / 2;
}
