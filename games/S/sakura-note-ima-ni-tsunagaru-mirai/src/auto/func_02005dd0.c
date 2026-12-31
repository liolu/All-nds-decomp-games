/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02005dd0(s8 *arg0, s8 *arg1) {
    s8 *dst = arg0;
    s8 *src = arg1;
    s8 *prev;
    s8 c;

    do {
        c = *dst;
        dst++;
    } while (c != 0);
    dst--;
    do {
        prev = dst;
        *dst = *src;
        src++;
        dst++;
    } while (*prev != 0);
    return (s32) arg0;
}
