/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Reads a int stored on 1 to 4 bytes: the low bits of the first one give the length. */
const u8 *func_0201e1f8(const u8 *src, int *out) {
    int a = *(const s8 *) src;
    int b;
    int c;

    if (!(a & 1)) {
        *out = a >> 1;
        return src + 1;
    }
    b = src[1];
    if (!(a & 2)) {
        *out = ((a >> 2) << 8) | b;
        return src + 2;
    }
    c = src[2];
    if (!(a & 4)) {
        *out = ((a >> 3) << 16) | (b << 8) | c;
        return src + 3;
    }
    *out = ((a >> 3) << 24) | (b << 16) | (c << 8) | src[3];
    return src + 4;
}
