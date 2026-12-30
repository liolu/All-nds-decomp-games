/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void MIi_CpuClear16();
void MIi_CpuCopy16();
void Units_ResetForRetry();
void Units_RecalcEquipStats();

typedef struct {
    u32 a : 7;
    u32 b : 8;
    u32 c : 4;
    u32 d : 6;
    u32 e : 6;
    u32 z : 1;
    u8 b0c[8];
    u8 blk14[0x200];
    u8 blk214[0xC];
    u8 blk220[0x10];
} Body;

typedef struct {
    u32 w0;
    u32 n : 10;
    u32 rest4 : 22;
    Body body;
} Src;

typedef struct {
    u32 f0 : 12;
    u32 f12 : 9;
    u32 f21 : 9;
    u32 f30 : 1;
    u32 f31 : 1;
    u32 g0 : 8;
    u32 g8 : 1;
    u32 g9 : 1;
    u32 grest : 22;
    u8 lo : 4;
    u8 hi : 4;
    u8 b9[3];
    u16 h[2];
} Q;

typedef struct {
    u32 s0 : 1;
    u32 p1 : 1;
    u32 f2 : 9;
    u32 z11 : 8;
    u32 f19 : 12;
    u32 s31 : 1;
    u32 lo : 4;
    u32 p4 : 1;
    u32 f5 : 1;
    u32 z6 : 2;
    u32 f8 : 8;
    u32 z16 : 3;
    u32 p19 : 11;
    u32 z30 : 1;
    u32 f31 : 1;
    u32 hi : 4;
    u32 f4 : 9;
    u32 f13 : 1;
    u32 z14 : 4;
    u32 z18 : 4;
    u32 z22 : 1;
    u32 p23 : 9;
    u8 b0c[4];
    u32 p10;
    u16 h14[2];
    u8 b18;
    u8 b19;
    u8 b1a;
    u8 b1b;
    u8 b1c;
    u8 unk_1d[3];
    u8 b20;
    u8 unk_21[3];
    s32 w24;
    u8 z28 : 3;
    u8 r28 : 5;
    s8 b29;
    u8 unk_2a[2];
    u16 h2c;
    u8 unk_2e[6];
} P;

typedef struct {
    u32 a : 8;
    u32 b : 8;
    u32 s16 : 1;
    u32 c : 4;
    u32 s21 : 1;
    u32 s22 : 1;
    u32 e1 : 1;
    u32 s24 : 2;
    u32 d : 6;
    u32 t0 : 2;
    u32 e : 6;
    u32 t8 : 24;
    u8 b8[8];
    u8 blk10[0x200];
    u8 blk210[0xC];
    u8 unk_21c[0x264 - 0x21C];
    u16 list[0x26];
    u8 unk_2b0[0x2c0 - 0x2b0];
    u8 blk2c0[0x10];
} Slot;

typedef struct {
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 4;
    u32 e : 8;
    u32 rest : 11;
    u8 blkA[0x1E0];
    u8 blkB[0x3C0];
} Wr;

typedef struct {
    u8 unk_0[0xAC8];
    u8 blkA[0x1E0];
    u8 unk_1[0x24];
    u8 blkB[0x3C0];
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 4;
    u32 e : 8;
    u32 rest : 11;
} Rd;

typedef struct {
    u8 unk_0[0x24];
    P *p24;
    Slot *p28;
    Rd *p2c;
} Hs;

typedef struct {
    u8 unk_0[0x14];
    u32 pa : 8;
    u32 idx : 4;
    u32 pb : 20;
    u8 unk_18[0x1A0 - 0x18];
    u32 w1a0;
} Gs;

extern Gs *data_ov000_02051548;
extern Hs *data_0203673c;

static inline Body *Fwd(Body *p) {
    return p + 1;
}
void GetUncompressDataForRetry(Src *src) {
    P *p;
    Wr *w;
    s32 n;
    u8 *cur;
    Rd *r;
    Q *q;
    s32 slotNo;
    Slot *s0;
    s32 j;
    Slot *slot;
    s32 i;

    data_ov000_02051548->w1a0 = src->w0;
    n                         = src->n;
    Units_ResetForRetry();
    MIi_CpuClear16(0, data_0203673c->p24, 0x11E0);
    s0 = data_0203673c->p28;
    for (slotNo = 0; slotNo < 0x25; slotNo++) {
        s0->list[slotNo] = 0xFFFF;
    }
    s0->list[0x25] = 0xFFFF;
    slot           = &data_0203673c->p28[data_ov000_02051548->idx];
    slot->a        = src->body.a;
    slot->b        = src->body.b;
    slot->c        = src->body.c;
    slot->d        = src->body.d;
    slot->e        = src->body.e;
    slot->e1       = src->body.e;
    cur            = (u8 *) &src->body;
    for (i = 0; i < 8; i++) {
        slot->b8[i] = cur[i + 4];
    }
    cur += 0xC;
    MIi_CpuCopy16(cur, slot->blk10, 0x200);
    cur += 0x200;
    MIi_CpuCopy16(cur, slot->blk210, 0xC);
    cur += 0xC;
    MIi_CpuCopy16(cur, slot->blk2c0, 0x10);
    cur += 0x10;
    slot->s16 = 1;
    slot->s21 = 0;
    slot->s22 = 0;
    slot->s24 = 0;
    slot->t0  = data_ov000_02051548->idx;
    slot      = &data_0203673c->p28[data_ov000_02051548->idx];
    p         = data_0203673c->p24;
    q         = (Q *) cur;
    for (i = 0; i < n; i++) {
        p->s0  = 1;
        p->z11 = 0;
        p->h2c = 0;
        p->z28 = 0;
        p->z16 = 0;
        p->z6  = 0;
        p->z14 = 0;
        p->z18 = 0;
        p->b29 = -1;
        p->z30 = 0;
        p->z22 = 0;
        p->s31 = 0;
        p->b18 = 0;
        p->b19 = 0;
        p->b1a = 0;
        p->b1b = 0;
        p->w24 = 0;
        p->b1c = 0;
        p->b20 = 0;
        p->f19 = q->f0;
        p->f2  = q->f12;
        p->f4  = q->f21;
        p->f13 = q->g9;
        p->f5  = q->f30;
        p->lo  = q->lo;
        p->hi  = q->hi;
        p->f8  = q->g0;
        p->f31 = q->g8;
        for (j = 0; j < 3; j++) {
            p->b0c[j] = q->b9[j];
        }
        for (j = 0; 2 > j; j++) {
            p->h14[j] = q->h[j];
        }
        Units_RecalcEquipStats(p, 1);
        slot->list[i] = i;
        p++;
        q++;
    }
    cur += ((n << 4) + 3) & ~3;
    w    = (Wr *) cur;
    r    = data_0203673c->p2c;
    r->a = w->a;
    r->b = w->b;
    r->c = w->c;
    r->d = w->d;
    r->e = w->e;
    MIi_CpuCopy16(w->blkA, r->blkA, 0x1E0);
    MIi_CpuCopy16(w->blkB, r->blkB, 0x3C0);
}
