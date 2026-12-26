/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Icon {
    u8 unk_00[0x3e];
    u8 b3e;
    u8 b3f;
    u8 unk_40[0x1d];
    u8 b5d;
    u8 unk_5e[2];
    void *w60;
    u8 unk_64[4];
    void *w68;
    s32 w6c;
    u8 unk_70[2];
    u16 h72;
} Icon;

typedef struct Party {
    u8 unk_00[0x34];
} Party;

typedef struct Kuni {
    u32 unk_0 : 23;
    u32 f23 : 1;
    u32 unk_24 : 8;
    u8 unk_04[0x2d0 - 4];
} Kuni;

typedef struct G2 {
    u8 unk_00[0x24];
    Party *party;
    Kuni *kuni;
} G2;

typedef struct G1 {
    u8 unk_00[0x10];
    u32 unk_10 : 29;
    u32 f29 : 1;
    u32 unk_10b : 2;
    u32 unk_14 : 8;
    u32 n : 4;
    u32 unk_14b : 20;
    u8 unk_18[0x12c - 0x18];
    s32 w12c;
    u8 unk_130[0x78c - 0x130];
    u8 buf78c[4];
} G1;

typedef struct SlotE {
    u16 pal;
    u8 unk_02[0x4b0 - 2];
} SlotE;

typedef struct G3 {
    u8 unk_00[0x56c];
    SlotE slot[4];
} G3;

typedef struct AooSub {
    u32 unk_00;
    u32 unk_04 : 30;
    u32 f30 : 1;
    u32 unk_04b : 1;
    u32 unk_08 : 23;
    u32 f23 : 1;
    u32 unk_08b : 8;
} AooSub;

typedef struct Aoo {
    u8 unk_00[0xe8];
    AooSub *sub;
} Aoo;

extern G1 *data_ov000_02051548;
extern G3 *data_ov000_0205154c;
extern G2 *data_0203673c;
extern void newHPbarMake(void);

Aoo *GetShipAooSt(s32);
s32 IsThereHookCondition(void);
s32 GetUsePalNoAob2data(s32, s32);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, u8 *, s32, s32);

void PutShipIcon(int a0, int a1, int x, int y) {
    Aoo *aoo;
    AooSub *sub;
    int kind;
    s32 pal;
    Icon *ic;

    aoo = GetShipAooSt(data_ov000_02051548->n);
    if (aoo == NULL || (sub = aoo->sub) == NULL) {
        return;
    }
    if (sub->f23 != 0) {
        return;
    }
    if (sub->f30 != 0) {
        return;
    }
    if (IsThereHookCondition() == 1) {
        if (!data_ov000_02051548->f29 || !data_0203673c->kuni[data_ov000_02051548->n].f23) {
            kind = 0x18;
        } else {
            kind = 0x49;
        }
    } else {
        if (!data_ov000_02051548->f29 || !data_0203673c->kuni[data_ov000_02051548->n].f23) {
            kind = 0x19;
        } else {
            kind = 0x4a;
        }
    }
    pal = data_ov000_0205154c->slot[a0].pal;
    ic  = SetStatusIcon(0xffb3, kind, x, y, pal, 0, 0, data_ov000_02051548->buf78c, data_ov000_02051548->w12c, a0);
    ic->b3e |= 0x80;
    pal = GetUsePalNoAob2data(data_ov000_02051548->w12c, 0x2b);
    pal += data_ov000_0205154c->slot[a0].pal;
    ic =
        SetStatusIcon(0xffb3, 0x2b, x + 4, y + 0x10, pal, 0, 0x10, data_ov000_02051548->buf78c, data_ov000_02051548->w12c, a0);
    ic->b3f |= 0x40;
    ic->w6c = pal;
    ic->h72 = data_ov000_0205154c->slot[a0].pal + 2;
    ic->b3e |= 0x80;
    ic->b5d = 1;
    ic->w68 = newHPbarMake;
    ic->w60 = (u8 *) &data_0203673c->party[a1] + 0x10;
}
