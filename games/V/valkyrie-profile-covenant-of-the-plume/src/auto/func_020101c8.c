/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void *func_020101c8(const void *src, int c, u32 n) {
    const u8 *p = src;
    u32 v       = c & 0xFF;

    while (n != 0) {
        if (*p++ == v) {
            return (void *) (p - 1);
        }
        n--;
    }
    return 0;
}
