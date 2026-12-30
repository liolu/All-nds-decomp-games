/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 on : 1;
    u32 p1 : 1;
    u32 f2 : 9;
    u32 p11 : 8;
    u32 f19 : 12;
    u32 p31 : 1;
} SW0;

typedef struct {
    u32 n0 : 4;
    u32 p4 : 1;
    u32 b5 : 1;
    u32 p6 : 2;
    u32 b8 : 8;
    u32 p16 : 15;
    u32 b31 : 1;
} SW1;

typedef struct {
    u32 n0 : 4;
    u32 f4 : 9;
    u32 b13 : 1;
    u32 p14 : 18;
} SW2;

typedef struct {
    SW0 w0;
    SW1 w1;
    SW2 w2;
    u8 b[3];
    u8 unk_b3[5];
    u16 h[2];
    u8 unk_2[0x1C];
} SEnt;

typedef struct {
    u32 a : 8;
    u32 b : 8;
    u32 p16 : 1;
    u32 c : 4;
    u32 p21 : 5;
    u32 d : 6;
} RW0;

typedef struct {
    u32 p0 : 2;
    u32 f2 : 6;
    u32 p8 : 24;
} RW1;

typedef struct {
    RW0 w0;
    RW1 w1;
    u8 b[8];
    u8 data[0x200];
    u8 d2[0xC];
    u8 unk_d2[0xA4];
    u8 d3[0x10];
} Rec;

typedef struct {
    u8 unk_0[0x20];
    u32 lim;
    SEnt *ents;
    Rec *recs;
    u8 *g3;
} G1;

typedef struct {
    u8 unk_0[0x14];
    u32 unk_14 : 8;
    u32 idx : 4;
    u32 rest : 20;
    u8 unk_1[0x1A0 - 0x18];
    u32 w1A0;
} G2;

typedef struct {
    u8 unk_0[0x108C];
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 4;
    u32 e : 8;
    u32 f : 11;
} G3;

typedef struct {
    u32 a : 7;
    u32 b : 8;
    u32 c : 4;
    u32 d : 6;
    u32 e : 6;
    u32 f : 1;
} OD;

typedef struct {
    u32 cnt : 10;
    u32 rest : 22;
} OW1;

typedef struct {
    u32 a : 12;
    u32 b : 9;
    u32 c : 9;
    u32 d : 1;
    u32 e : 1;
} OE0;

typedef struct {
    u32 a : 8;
    u32 b : 1;
    u32 c : 1;
    u32 rest : 22;
} OE1;

typedef struct {
    u8 lo : 4;
    u8 hi : 4;
} OE2;

typedef struct {
    OE0 w0;
    OE1 w1;
    OE2 w2;
    u8 b[3];
    u16 h[2];
} OEnt;

typedef struct {
    OD d;
    u8 b[8];
    u8 data[0x200];
    u8 d2[0xC];
    u8 d3[0x10];
} Hdr;

typedef struct {
    u32 w0;
    OW1 w1;
    Hdr h;
} Out;

typedef struct {
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 4;
    u32 e : 8;
    u32 rest : 11;
} OT;

typedef struct {
    OT h;
    u8 d1[0x1E0];
    u8 d2[0x3C0];
} Tail;

extern G1 *data_02038538;
extern G2 *data_ov000_0204d468;

void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(u32, void *, u32);
void MIi_CpuCopy16(void *, void *, u32);

Out *GetCompressDataForRetry(u32 *outSize) {
    Out *out;
    s32 cnt = 0;
    Hdr *h;
    Rec *rec;
    OEnt *oe;
    s32 sz;
    s32 i;
    SEnt *se;
    s32 j;
    s32 n;
    SEnt *unit;
    s32 unitNo;
    OEnt *ents;
    Tail *tail;
    G3 *g3;

    se = data_02038538->ents;
    for (i = 0; i < 0x58; i++, se++) {
        if (se->w0.on) {
            if (data_02038538->lim > se->w0.f2 || se->w0.f2 == 0x3C) {
                if (se->w1.n0 == data_ov000_0204d468->idx) {
                    cnt++;
                }
            }
        }
    }
    sz       = (cnt * 16 + 3) & ~3;
    *outSize = sz + 0x3D4 + 0x400;
    out      = OS_AllocFromHeap(0, -1, *outSize);
    MIi_CpuClear16(0, out, *outSize);
    out->w0     = data_ov000_0204d468->w1A0;
    out->w1.cnt = cnt;
    rec         = &data_02038538->recs[data_ov000_0204d468->idx];
    out->h.d.a  = rec->w0.a;
    out->h.d.b  = rec->w0.b;
    out->h.d.c  = rec->w0.c;
    out->h.d.d  = rec->w0.d;
    out->h.d.e  = rec->w1.f2;
    out->h.d.f  = rec->w1.f2;
    h           = &out->h;
    for (i = 0; i < 8; i++) {
        h->b[i] = rec->b[i];
    }
    MIi_CpuCopy16(rec->data, h->data, 0x200);
    MIi_CpuCopy16(rec->d2, h->d2, 0xC);
    MIi_CpuCopy16(rec->d3, h->d3, 0x10);
    ents = (OEnt *) ((u8 *) h + sizeof(Hdr));
    oe   = ents;
    n    = 0;
    unit = data_02038538->ents;
    for (unitNo = 0; unitNo < 0x58; unitNo++, unit++) {
        if (unit->w0.on) {
            if (data_02038538->lim > unit->w0.f2 || unit->w0.f2 == 0x3C) {
                if (unit->w1.n0 == data_ov000_0204d468->idx) {
                    oe->w0.a  = unit->w0.f19;
                    oe->w0.b  = unit->w0.f2;
                    oe->w0.c  = unit->w2.f4;
                    oe->w1.c  = unit->w2.b13;
                    oe->w0.d  = unit->w1.b5;
                    oe->w2.lo = unit->w1.n0;
                    oe->w2.hi = unit->w2.n0;
                    oe->w1.a  = unit->w1.b8;
                    oe->w1.b  = unit->w1.b31;
                    for (j = 0; j < 3; j++) {
                        oe->b[j] = unit->b[j];
                    }
                    for (j = 0; j < 2; j++) {
                        oe->h[j] = unit->h[j];
                    }
                    n++;
                    oe++;
                    if (n >= cnt) {
                        break;
                    }
                }
            }
        }
    }
    tail      = (Tail *) ((u8 *) ents + sz);
    g3        = (G3 *) data_02038538->g3;
    tail->h.a = g3->a;
    tail->h.b = g3->b;
    tail->h.c = g3->c;
    tail->h.d = g3->d;
    tail->h.e = g3->e;
    MIi_CpuCopy16((u8 *) g3 + 0xAC8, tail->d1, 0x1E0);
    MIi_CpuCopy16((u8 *) g3 + 0xCCC, tail->d2, 0x3C0);
    return out;
}
