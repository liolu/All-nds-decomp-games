/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct G {
    u32 pad0 : 13;
    u32 idx : 4;
    u32 rest : 15;
    u8 pad4[0x14];
    s32 w18;
    u8 pad1c[0x20];
    u8 d3c[0x310];
    u8 b34c;
} G;

typedef struct Rec {
    u32 pad0 : 23;
    u32 flag : 1;
    u32 rest : 8;
    u8 pad4[0x20C];
    u32 a : 14;
    u32 b : 14;
    u32 rest2 : 4;
    u8 pad214[0x9A];
    u16 h2ae;
    u8 pad2b0[0x20];
} Rec;

typedef struct Ent {
    u8 pad[0x34];
} Ent;

typedef struct D {
    u8 pad0[0x24];
    Ent *ents;
    Rec *recs;
} D;

typedef struct K {
    u8 pad0[0x10];
    u32 pad10 : 29;
    u32 on : 1;
    u32 rest10 : 2;
    u32 pad14 : 8;
    u32 sel : 4;
    u32 rest14 : 20;
    u8 pad18[0x1DC];
    s32 f1f4;
    s32 f1f8;
} K;

typedef struct Icon {
    u8 pad0[0xC];
    u32 wc;
    u8 pad10[0x2F];
    u8 b3f;
    u8 pad40[0x1D];
    u8 b5d;
    u8 pad5e[2];
    void *p60;
    u8 pad64[4];
    void *p68;
    s32 w6c;
    u8 pad70[2];
    s16 h72;
} Icon;

extern G *data_ov109_020e54c0;
extern D *data_02038538;
extern K *data_ov000_0204d468;
extern u8 forShipHPbarMake[];

Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
s32 SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);
s32 GetUsePalNoAob2data(s32, s32);

void PutCommonIconInShip(void) {
    s32 pal;
    s32 id;
    s32 pal2;
    Icon *s;
    u16 n;

    pal = data_ov109_020e54c0->b34c;
    SetStatusIcon(0xFF6E, 0x44, 0x10, 0x30, pal, 0, 0, data_ov109_020e54c0->d3c, data_ov109_020e54c0->w18, 0);
    data_ov000_0204d468->f1f4 = SetKazuByObj(data_02038538->recs[data_ov109_020e54c0->idx].b, 0x20, 0x30, 0, 0, 0, 0, 0);
    SetStatusIcon(0xFF6D, 0x45, 0x10, 0x48, pal, 0, 0, data_ov109_020e54c0->d3c, data_ov109_020e54c0->w18, 0);
    data_ov000_0204d468->f1f8 = SetKazuByObj(data_02038538->recs[data_ov109_020e54c0->idx].a, 0x20, 0x48, 0, 0, 0, 0, 0);
    if (!data_ov000_0204d468->on) {
        goto lo;
    }
    if (data_02038538->recs[data_ov000_0204d468->sel].flag) {
        goto hi;
    }
lo:
    id = 0x46;
    goto done;
hi:
    id = 0x75;
done:
    SetStatusIcon(0xFF6F, id, 0x18, 0xA8, pal, 0, 0, data_ov109_020e54c0->d3c, data_ov109_020e54c0->w18, 0)->h72 = id;
    pal2 = GetUsePalNoAob2data(data_ov109_020e54c0->w18, 0x47);
    pal2 += data_ov109_020e54c0->b34c;
    s = SetStatusIcon(0xFF70, 0x47, 0x18, 0xB8, pal, 1, 0, data_ov109_020e54c0->d3c, data_ov109_020e54c0->w18, 0);
    n = data_02038538->recs[data_ov109_020e54c0->idx].h2ae;
    if (n != 0xFFFF) {
        s->b5d = 1;
        s->p68 = forShipHPbarMake;
        s->p60 = (u8 *) &data_02038538->ents[n] + 0x10;
        s->b3f |= 0x40;
        s->w6c = pal2;
        s->h72 = data_ov109_020e54c0->b34c + 3;
        s->wc  = (s->wc & ~0x3E0) | 0x200;
    }
    *(u32 *) data_ov109_020e54c0 |= 8;
}
