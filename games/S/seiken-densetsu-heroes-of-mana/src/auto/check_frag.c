/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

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

u64 OS_GetTick(void);
void MI_CpuCopy8(const void *, void *, u32);
extern IpFragment sIpFragTable[8];
extern void *(*sCpsAlloc)(u32);
extern void (*sCpsFree)(void *);

IpHdr *check_frag(IpHdr *ip, s32 *done) {
    u16 id;
    u32 off;
    u32 hlen;
    IpFragment *fr;
    IpFragment *f;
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
    f    = sIpFragTable;
    for (i = 0; i < 8; i++, f++) {
        if (f->active != 0 && f->srcIp == src && f->id == id) {
            break;
        }
        if (f->active == 0 && fr == NULL) {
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
        fr->buffer = sCpsAlloc(hlen + 0x100e);
        if (fr->buffer == NULL) {
            return NULL;
        }
        fr->srcIp   = src;
        fr->id      = id;
        fr->unk_8   = 0;
        fr->stamp   = OS_GetTick() >> 16;
        fr->payload = fr->buffer + 0xe + hlen;
        MI_CpuCopy8(ip, fr->buffer + 0xe, hlen);
    }
    if (f->active == 8 || end > 0x1000) {
        f->active = 0;
        sCpsFree(f->buffer);
        return NULL;
    }
    k = off + ((dlen + 7) >> 3);
    if ((fl & 0x2000) == 0) {
        f->totalLen = end;
        f->unk_8    = k;
    }
    f->offsets[f->active] = off;
    f->lengths[f->active] = k;
    f->active++;
    MI_CpuCopy8((u8 *) ip + hlen, f->payload + off * 8, dlen);
    tot = f->unk_8;
    if (tot == 0) {
        return NULL;
    }
    n   = f->active;
    cov = 0;
    j   = 0;
    while (j < n) {
        if (f->offsets[j] <= cov && cov < f->lengths[j]) {
            cov = f->lengths[j];
            j   = 0;
        } else {
            j++;
        }
    }
    if (cov < tot) {
        return NULL;
    }
    h         = (IpHdr *) (f->buffer + 0xe);
    t         = f->totalLen + (h->unk_0 & 0xf) * 4;
    h->unk_2  = (t >> 8) | (t << 8);
    f->active = 0;
    *done     = 1;
    return h;
}
