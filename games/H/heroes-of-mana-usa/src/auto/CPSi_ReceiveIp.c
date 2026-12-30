/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

s32 CPSi_IsForMe(u32);
u32 calc_checksum(u8 *, u32);
void CPSi_UpdateArp(u8 *, u32, s32);
u8 *check_frag(u8 *, s32 *);
void dispatch_udp(u8 *, u8 *, u32);
void dispatch_icmp(u8 *, u8 *, u32);
void dispatch_tcp(u8 *, u8 *, u32);
extern s32 data_ov123_020df200;
extern void (*data_ov123_020df1f0)(u8 *);

static inline u16 Swap16(u16 v) {
    return (u16) ((v >> 8) | (v << 8));
}

static inline u32 Swap32(u8 *p) {
    return ((u32) Swap16(*(u16 *) p) << 16) | Swap16(*(u16 *) (p + 2));
}

void CPSi_ReceiveIp(u8 *p, u32 n) {
    s32 local;
    u32 x;
    u32 y;
    u8 *q;
    u32 proto;
    u32 hl;
    u32 len;
    u8 *hp;
    u32 plen;
    u16 e;

    y = Swap32(p + 0xC);
    x = Swap32(p + 0x10);
    if (x != y) {
        if (CPSi_IsForMe(x) == 0) {
            return;
        }
        if (n < Swap16(*(u16 *) (p + 2))) {
            return;
        }
        if (calc_checksum(p, (p[0] & 0xF) << 2) != 0xFFFF) {
            return;
        }
        if (data_ov123_020df200 == Swap32(p + 0x10)) {
            CPSi_UpdateArp(p - 8, Swap32(p + 0xC), 1);
        }
    }
    q = check_frag(p, &local);
    if (q == NULL) {
        return;
    }
    hl    = q[0] & 0xF;
    e     = *(u16 *) (q + 2);
    proto = q[9];
    len   = Swap16(e);
    hp    = q + hl * 4;
    plen  = len - hl * 4;
    if (proto == 0x11) {
        dispatch_udp(q, hp, plen);
    } else if (data_ov123_020df200 != 0) {
        if (proto == 1) {
            dispatch_icmp(q, hp, plen);
        } else if (proto == 6) {
            dispatch_tcp(q, hp, plen);
        }
    }
    if (local != 0) {
        data_ov123_020df1f0(q - 0xE);
    }
}
