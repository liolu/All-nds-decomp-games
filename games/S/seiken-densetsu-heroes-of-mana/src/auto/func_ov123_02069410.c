/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_ov123_0206c02c(u32);
u32 func_ov123_0206c1e4(u8 *, u32);
void func_ov123_0206b78c(u8 *, u32, s32);
u8 *func_ov123_0206960c(u8 *, s32 *);
void func_ov123_0206991c(u8 *, u8 *, u32);
void func_ov123_0206a940(u8 *, u8 *, u32);
void func_ov123_02069b38(u8 *, u8 *, u32);
extern s32 data_ov123_020da700;
extern void (*data_ov123_020da6f0)(u8 *);

static inline u16 Swap16(u16 v) {
    return (u16) ((v >> 8) | (v << 8));
}

static inline u32 Swap32(u8 *p) {
    return ((u32) Swap16(*(u16 *) p) << 16) | Swap16(*(u16 *) (p + 2));
}

void func_ov123_02069410(u8 *p, u32 n) {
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
        if (func_ov123_0206c02c(x) == 0) {
            return;
        }
        if (n < Swap16(*(u16 *) (p + 2))) {
            return;
        }
        if (func_ov123_0206c1e4(p, (p[0] & 0xF) << 2) != 0xFFFF) {
            return;
        }
        if (data_ov123_020da700 == Swap32(p + 0x10)) {
            func_ov123_0206b78c(p - 8, Swap32(p + 0xC), 1);
        }
    }
    q = func_ov123_0206960c(p, &local);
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
        func_ov123_0206991c(q, hp, plen);
    } else if (data_ov123_020da700 != 0) {
        if (proto == 1) {
            func_ov123_0206a940(q, hp, plen);
        } else if (proto == 6) {
            func_ov123_02069b38(q, hp, plen);
        }
    }
    if (local != 0) {
        data_ov123_020da6f0(q - 0xE);
    }
}
