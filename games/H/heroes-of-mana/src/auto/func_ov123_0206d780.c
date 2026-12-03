/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_0;
    u8 unk_1;
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    u8 unk_8[4];
    u16 unk_c;
    u16 unk_e;
} IpHdr;

typedef struct {
    u32 unk_0;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u16 unk_a;
    u16 unk_c[8];
    u16 unk_1c[8];
    u32 unk_2c;
    u8 *unk_30;
    u8 *unk_34;
} Frag;

u64 func_0200f510(void);
void MI_CpuCopy8(const void *, void *, u32);
extern Frag data_ov123_020df83c[8];
extern void *(*data_ov123_020df1e4)(u32);
extern void (*data_ov123_020df210)(void *);

IpHdr *func_ov123_0206d780(IpHdr *ip, s32 *done) {
    u16 id;
    u32 off;
    u32 hlen;
    Frag *fr;
    Frag *f;
    u32 i;
    u32 src;
    u32 fl;
    u32 dlen;
    u32 end;
    u32 k;
    u32 n;
    u32 tot;
    u32 j;
    u32 cov;
    IpHdr *h;
    u16 t;

    fr    = NULL;
    *done = 0;
    fl    = (u16) ((ip->unk_6 >> 8) | (ip->unk_6 << 8));
    if ((fl & 0x3fff) == 0) {
        return ip;
    }
    hlen = (ip->unk_0 & 0xf) * 4;
    src  = ((u16) ((ip->unk_c >> 8) | (ip->unk_c << 8)) << 16) | (u16) ((ip->unk_e >> 8) | (ip->unk_e << 8));
    id   = ip->unk_4;
    f    = data_ov123_020df83c;
    for (i = 0; i < 8; i++, f++) {
        if (f->unk_4 != 0 && f->unk_0 == src && f->unk_6 == id) {
            break;
        }
        if (f->unk_4 == 0 && fr == NULL) {
            fr = f;
        }
    }
    tot  = (u16) ((ip->unk_2 >> 8) | (ip->unk_2 << 8));
    off  = fl & 0x1fff;
    dlen = tot - hlen;
    end  = dlen + off * 8;
    if (i == 8) {
        if (fr == NULL || end > 0x1000) {
            return NULL;
        }
        f          = fr;
        fr->unk_34 = data_ov123_020df1e4(hlen + 0x100e);
        if (fr->unk_34 == NULL) {
            return NULL;
        }
        fr->unk_0  = src;
        fr->unk_6  = id;
        fr->unk_8  = 0;
        fr->unk_2c = func_0200f510() >> 16;
        fr->unk_30 = fr->unk_34 + 0xe + hlen;
        MI_CpuCopy8(ip, fr->unk_34 + 0xe, hlen);
    }
    if (f->unk_4 == 8 || end > 0x1000) {
        f->unk_4 = 0;
        data_ov123_020df210(f->unk_34);
        return NULL;
    }
    k = off + ((dlen + 7) >> 3);
    if ((fl & 0x2000) == 0) {
        f->unk_a = end;
        f->unk_8 = k;
    }
    f->unk_c[f->unk_4]  = off;
    f->unk_1c[f->unk_4] = k;
    f->unk_4++;
    MI_CpuCopy8((u8 *) ip + hlen, f->unk_30 + off * 8, dlen);
    tot = f->unk_8;
    if (tot == 0) {
        return NULL;
    }
    n   = f->unk_4;
    cov = 0;
    j   = 0;
    while (j < n) {
        if (f->unk_c[j] <= cov && cov < f->unk_1c[j]) {
            cov = f->unk_1c[j];
            j   = 0;
        } else {
            j++;
        }
    }
    if (cov < tot) {
        return NULL;
    }
    h        = (IpHdr *) (f->unk_34 + 0xe);
    t        = f->unk_a + (h->unk_0 & 0xf) * 4;
    h->unk_2 = (t >> 8) | (t << 8);
    f->unk_4 = 0;
    *done    = 1;
    return h;
}
