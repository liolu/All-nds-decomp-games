/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *__clear(void *dst, u32 size) {
    u8 *p = (u8 *) dst;

    if (dst != 0 && size != 0) {
        do {
            *p++ = 0;
        } while (--size);
    }
    return dst;
}
