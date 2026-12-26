/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern const u32 data_02097364[];
typedef struct {
    s32 f0;
    s32 verify;
} Cfg;
extern Cfg data_020b36cc;

s32 func_0202dbe8(void *self, u8 *src, s32 srcSize, u8 *dst, s32 size) {
    u32 c;
    u8 *start;
    u8 *end;
    u32 ofs;
    u8 *p;
    s32 n;
    u32 bits;
    u32 len;
    bits  = 0;
    end   = dst + size;
    start = dst;
    dst   = end;
    n     = 0;
    src += srcSize;
    while (dst != start) {
        while (n <= 24) {
            n += 8;
            bits = (bits << 8) | *--src;
        }
        if ((bits & data_02097364[n]) == 0) {
            if (data_020b36cc.verify == 0) {
                *--dst = bits >> (n - 9);
            } else if (*--dst != (u8) (bits >> (n - 9))) {
                return -1;
            }
            n -= 9;
        } else {
            ofs = (bits >> (n - 14)) & 0x1FFF;
            c   = (bits >> (n - 16)) & 3;
            n -= 16;
            len = 0;
            if (c == 3) {
                c = (bits >> (n - 3)) & 7;
                n -= 3;
                len = 3;
                if (c == 7) {
                    c = (bits >> (n - 5)) & 0x1F;
                    n -= 5;
                    len = 10;
                    if (c == 0x1F) {
                        bits = (bits << 8) | *--src;
                        c    = (bits >> n) & 0xFF;
                        len  = 0x29;
                        if (c == 0xFF) {
                            len = 0x128;
                            for (;;) {
                                bits = (bits << 8) | *--src;
                                c    = (bits >> n) & 0xFF;
                                if (c != 0xFF) {
                                    break;
                                }
                                len += 0xFF;
                            }
                        }
                    }
                }
            }
            len += c + 3;
            p = dst + (ofs + 3);
            switch (len) {
                case 3:
                    dst[-1] = p[-1];
                    dst[-2] = p[-2];
                    dst -= 3;
                    *dst = p[-3];
                    break;
                case 4:
                    dst[-1] = p[-1];
                    dst[-2] = p[-2];
                    dst[-3] = p[-3];
                    dst -= 4;
                    *dst = p[-4];
                    break;
                case 5:
                    dst[-1] = p[-1];
                    dst[-2] = p[-2];
                    dst[-3] = p[-3];
                    dst[-4] = p[-4];
                    dst -= 5;
                    *dst = p[-5];
                    break;
                case 6:
                    dst[-1] = p[-1];
                    dst[-2] = p[-2];
                    dst[-3] = p[-3];
                    dst[-4] = p[-4];
                    dst[-5] = p[-5];
                    dst -= 6;
                    *dst = p[-6];
                    break;
                case 7:
                    dst[-1] = p[-1];
                    dst[-2] = p[-2];
                    dst[-3] = p[-3];
                    dst[-4] = p[-4];
                    dst[-5] = p[-5];
                    dst[-6] = p[-6];
                    dst -= 7;
                    *dst = p[-7];
                    break;
                default: {
                    u8 *stop = p - len;
                    while (p > stop) {
                        *--dst = *--p;
                    }
                    break;
                }
            }
        }
    }
    return end - dst;
}
