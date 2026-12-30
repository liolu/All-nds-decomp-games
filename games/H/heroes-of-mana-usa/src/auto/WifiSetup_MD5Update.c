/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u32 pad[4];
    u32 bitpos;
    u32 bytes;
    u8 buf[0x40];
} BitSt;

extern void WifiSetup_MD5Memcpy(u8 *, u8 *, u32);
extern void WifiSetup_MD5Transform(BitSt *, u8 *);

void WifiSetup_MD5Update(BitSt *s, u8 *data, u32 len) {
    u32 t;
    u32 r4;
    u32 bits;

    t         = (s->bitpos >> 3) & 0x3F;
    bits      = len << 3;
    s->bitpos = s->bitpos + bits;
    if (s->bitpos < bits) {
        s->bytes = s->bytes + 1;
    }
    s->bytes = s->bytes + (len >> 0x1D);
    r4       = 0x40 - t;
    if (len >= r4) {
        WifiSetup_MD5Memcpy(s->buf + t, data, r4);
        WifiSetup_MD5Transform(s, s->buf);
        while (r4 + 0x3F < len) {
            WifiSetup_MD5Transform(s, data + r4);
            r4 = r4 + 0x40;
        }
        t = 0;
    } else {
        r4 = 0;
    }
    WifiSetup_MD5Memcpy(s->buf + t, data + r4, len - r4);
}
