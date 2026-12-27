/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 pad0[0x14];
    s32 max;
    s32 cur;
    u8 pad1[0x68 - 0x1C];
    u16 items[6];
} Unit;
typedef struct {
    u8 pad0[2];
    u8 index;
    u8 pad1[0x10 - 3];
    Unit *unit;
} Actor;
typedef struct {
    u8 pad0[0x10E];
    u8 f10e;
    u8 f10f;
} Sub;
typedef struct {
    u8 pad0[0xCC];
    Sub *sub;
} Ctx;
typedef struct {
    u8 pad0[0x16E];
    u16 flags;
    u8 pad1[0x1D0 - 0x170];
    s16 rate;
    u8 pad2[4];
    s16 bonus;
} Out;
typedef struct {
    u8 pad0[0x110];
    Out *out[4];
} Sys;
typedef struct {
    u8 pad0[0xA60];
    Sys *sys;
} Glob;
typedef struct {
    u8 id, kind, rate;
} Rule;
typedef struct {
    u8 id, bits;
} Flag;
extern Glob data_020bcc00;
extern Rule data_ov002_020f2024[];
extern Flag data_ov002_020f1ff8[];
/* volatile: the value is read once and kept in a register, second operand of the cmp */
static inline s32 Sub_GetKind(volatile Sub *sub) {
    return sub->f10e;
}
static inline s32 Has(Unit *u, u8 id) {
    s32 found = 0;
    s32 i;
    for (i = 0; i <= 5; i++) {
        u16 it = u->items[i];
        if (it == id) {
            found = 1;
        }
    }
    return found;
}
void func_ov002_020e95e0(s32 unused, Actor *a, Ctx *ctx) {
    Out *out;
    s32 i;
    s32 bonus;
    u32 rate;
    bonus = 0;
    out   = data_020bcc00.sys->out[a->index - 1];
    rate  = 0x64;
    for (i = 0; i < 7; i++) {
        if (Has(a->unit, data_ov002_020f2024[i].id) == 1) {
            s32 current = Sub_GetKind(ctx->sub);
            s32 kind    = data_ov002_020f2024[i].kind;
            if (kind == current) {
                rate  = data_ov002_020f2024[i].rate;
                bonus = 0x32;
            }
        }
    }
    if (Has(a->unit, 0x11) == 1 && ctx->sub->f10f == 2) {
        rate = 0xC8;
    }
    if (Has(a->unit, 0x16) == 1) {
        rate = 0xC8 - a->unit->cur * 0x64 / a->unit->max;
        if (rate < 0xA) {
            rate = 0xA;
        }
    }
    out->rate  = rate;
    out->bonus = bonus;
    for (i = 0; i < 2; i++) {
        if (Has(a->unit, data_ov002_020f1ff8[i].id) == 1) {
            out->flags |= data_ov002_020f1ff8[i].bits;
        }
    }
}
