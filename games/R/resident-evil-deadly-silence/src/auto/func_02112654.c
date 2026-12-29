/* compiler: 1.2/sp2p3 */
#include "m2c.h"

char *func_02112654(char *dst, const char *src, u32 n) {
    const u8 *p = (const u8 *) src;
    u8 *q       = (u8 *) dst;

    while (*q++) {
    }
    q--;
    n++;
    while (--n) {
        if (!(*q++ = *p++)) {
            q--;
            break;
        }
    }
    *q = 0;
    return dst;
}
