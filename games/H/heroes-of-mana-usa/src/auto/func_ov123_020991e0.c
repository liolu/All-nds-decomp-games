/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020991e0(s8 *src, u32 len, u8 *dst, u32 dstLen) {
    s8 b[4];
    u8 *o;
    s8 *p;
    s8 c;
    s32 j;
    s32 out;
    s32 bits;
    u32 i;
    s32 n;

    if (len & 3) {
        return -1;
    }
    bits = 0;
    for (i = 0; i < len; i++) {
        if (src[i] != '*') {
            bits += 6;
        }
    }
    if (dst == NULL) {
        return bits / 8;
    }
    n = bits / 8;
    if (dstLen < n) {
        return -1;
    }
    if (len == 0) {
        *dst = 0;
        return 0;
    }
    o = dst;
    do {
        for (j = 0, p = b; j < 4; j++, p++) {
            c = src[j];
            if (c >= 'A' && c <= 'Z') {
                *p = c - 'A';
            } else if (c >= 'a' && c <= 'z') {
                *p = c - 'G';
            } else if (c >= '0' && c <= '9') {
                *p = c + 4;
            } else if (c == '.') {
                *p = 0x3E;
            } else if (c == '-') {
                *p = 0x3F;
            } else {
                *p = 0;
            }
        }
        o[0] = (b[0] << 2) | (b[1] >> 4);
        out  = (o + 1) - dst;
        src += 4;
        if (out >= n) {
            break;
        }
        o[1] = (b[1] << 4) | (b[2] >> 2);
        out  = (o + 2) - dst;
        if (out >= n) {
            break;
        }
        o[2] = (b[2] << 6) | b[3];
        o += 3;
        out = o - dst;
    } while (out < n);
    return out;
}
