/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 2;
    u32 f2 : 9;
    u32 r11 : 21;
    u8 p4[0x29 - 4];
    s8 c29;
    u8 p2a[0x34 - 0x2a];
} Unit;

typedef struct {
    u32 r0 : 18;
    u32 lv : 3;
    u32 r21 : 11;
    u8 p4[3];
    u8 b7l : 3;
    u8 b7h : 5;
} Lv;

typedef struct {
    Lv lv;
    u8 p8[0x20 - 8];
} TblE;

typedef struct {
    u8 p0[8];
    TblE e[1];
} Tbl;

typedef struct {
    u8 p0[4];
    Tbl *tbl;
    u8 p8[0x24 - 8];
    Unit *units;
} G;

typedef struct {
    u8 p0[0x10];
    u32 r10_0 : 29;
    u32 b29 : 1;
    u32 r10_30 : 2;
    u32 r14_0 : 8;
    u32 f8 : 4;
    u32 r14_12 : 20;
    u8 p18[0x258 - 0x18];
    u16 h258;
} GW;

typedef struct {
    u32 r0 : 4;
    u32 f4 : 9;
    u32 r13 : 19;
} Sub8;

typedef struct {
    u8 p0[8];
    Sub8 w8;
} Sub;

typedef struct {
    u16 h0;
    u16 cnt : 14;
    u16 r14 : 2;
    u32 w4;
    u32 w8;
    u8 pc[0x10 - 0xc];
    u32 *p10;
} Pat;

typedef struct {
    u32 b0 : 1;
    u32 f1 : 3;
    u32 b4 : 1;
    u32 f5 : 3;
    u32 f8 : 4;
    u32 b12 : 1;
    u32 f13 : 6;
    u32 r19 : 13;
    s16 h4;
    s16 h6;
    s16 h8;
    u8 pa[2];
    s32 wc;
    u8 p10[4];
    u16 lo : 12;
    u16 hi : 4;
    u16 h16;
} Para;

typedef struct {
    u32 b0 : 1;
    u32 r1 : 2;
    u32 f3 : 3;
    u32 r6 : 2;
    u32 dir : 3;
    u32 r11 : 15;
    u32 f26 : 3;
    u32 r29 : 3;
    u32 r4_0 : 6;
    u32 f4_6 : 3;
    u32 r4_9 : 1;
    u32 f4_10 : 5;
    u32 f4_15 : 5;
    u32 r4_20 : 12;
    u32 r8_0 : 23;
    u32 kuni : 4;
    u32 f27 : 2;
    u32 b8_29 : 1;
    u32 r8_30 : 2;
    u32 c_lo : 8;
    u32 rc_8 : 7;
    u32 bc15 : 1;
    u32 rc_16 : 16;
    Pat *pat;
    Pat *pal;
    u8 p18[0x1a - 0x18];
    u16 h1a;
    u16 h1c;
    u8 p1e[0x20 - 0x1e];
    s8 c20;
    u8 p21[0x2c - 0x21];
    u16 h2c_b0 : 1;
    u16 h2c_b1 : 1;
    u16 h2c_r : 14;
    u8 p2e[0x38 - 0x2e];
    u8 c38;
    u8 c39;
    u8 p3a[0x40 - 0x3a];
    s32 x40;
    s32 y44;
    s32 z48;
    s32 w4c;
    u8 p50[0x58 - 0x50];
    s32 w58;
    s32 w5c;
    s8 c60;
    s8 c61;
    s8 c62;
    s8 c63;
    u8 p64[0x6c - 0x64];
    s32 w6c;
    s32 w70;
    u8 p74[0x88 - 0x74];
    u16 h88;
    s16 h8a;
    s16 h8c;
    s16 h8e;
    u8 p90[0x94 - 0x90];
    s32 w94;
    s16 h98;
    u8 p9a[2];
    u16 h9c;
    u8 p9e[0xa0 - 0x9e];
    s32 wa0;
    s32 wa4;
    u8 pa8[0xac - 0xa8];
    s32 wac;
    u32 wb0;
    s32 wb4;
    s32 wb8;
    s32 wbc;
    s32 wc0;
    u8 pc4[0xc8 - 0xc4];
    s16 hc8;
    u16 hca;
    u8 pcc[0xd8 - 0xcc];
    u16 unitno;
    u8 pda[0xe8 - 0xda];
    Sub *unit;
    Lv *lvp;
    u8 pf0[0xf4 - 0xf0];
    s16 hf4;
    s16 hf6;
    u8 pf8[0x10c - 0xf8];
    s32 w10c;
} Obj;

typedef struct {
    u16 a;
    u16 b;
} Pair;

u16 Units_CreateUnit(s32, s32, s32);
u32 GetJunbanKuniUnit(u32, u32);
Pat *getNewPattern(s32, s32);
Pat *getNewPatternPalette(s32, s32);
Pat *SearchObjPat(s32, s32);
Pat *SearchObjPal(s32, s32);
void SetUnitIconByAreaMap(Obj *);
void ObjAZtoAreaAZ(s32 *, s32 *);
s32 SetNowDownId_i2(s32, s32, Obj *);
s32 SetHikusenMdl(s32);
s32 SetHikusenChainMdl(void);
s32 SetHikusenAnchorMdl(s32);
s32 OS_AllocFromHeap(s32, s32, u32);
void SetUnitsGraYofs(Obj *);
void changeAnimationObj(Obj *, s32, s32);
void SetObjActionToNONE(Obj *);
s32 SearchTexPalMap(u32);
void SetTexPaletteData(u32, s32, u32, s32);
void SetConsiderFromData(Obj *, s32, s32, s32);

extern Obj data_ov003_020b0cf0[];
extern GW *data_ov000_02051548;
extern G *data_0203673c;
typedef struct {
    u32 lo : 2;
    u32 hi : 30;
} Tc;

extern Tc data_ov003_020a7ce4[];
extern Pair data_ov003_020ad768[];

void MakeObjWorkByOBJTRS_PARA_0(s32 idx, Para *para, s32 mode) {
    Obj *o;
    s32 x;
    s32 z;

    data_ov003_020b0cf0[idx].b0 = para->b0;
    o                           = &data_ov003_020b0cf0[idx];
    if (o->b0) {
        o->w94    = 0x1000;
        o->dir    = para->f1;
        o->h2c_b0 = para->b4;
        o->kuni   = para->f8;
        o->h2c_b1 = (para->f8 == data_ov000_02051548->f8) ? 1 : 0;
        o->f26    = para->f5;
        o->b8_29  = para->b12;
        o->x40    = para->h4 << 4;
        o->y44    = para->h6 << 4;
        o->z48    = para->h8 << 4;
        o->w6c    = para->wc;
        if (para->h16 == 0xffff) {
            para->h16 = Units_CreateUnit(o->b8_29, 0, para->f8);
            if (para->h16 == 0xffff) {
                para->h16 = 0;
            }
        }
        o->unitno               = para->h16;
        o->c20                  = GetJunbanKuniUnit(para->f8, o->unitno);
        o->c_lo                 = para->hi;
        o->c38                  = idx;
        o->unit                 = (Sub *) &data_0203673c->units[o->unitno];
        ((Unit *) o->unit)->c29 = idx;
        if (o->kuni >= 4) {
            if (o->kuni == 5 || o->kuni == 6) {
                o->f27 = 2;
            }
            o->lvp   = NULL;
            o->h9c   = 0;
            o->f4_6  = 1;
            o->h1a   = para->lo;
            o->h1c   = para->lo;
            o->hca   = 2;
            o->f3    = 0;
            o->f4_10 = 0x1f;
            o->f4_15 = 0x1f;
            o->hc8   = 0;
            if (mode == 1) {
                o->pat = getNewPattern(o->h1a, o->hca);
                o->pal = getNewPatternPalette(o->h1c, o->hca);
            } else {
                o->pat = SearchObjPat(o->h1a, o->hca);
                o->pat->cnt++;
                o->pal = SearchObjPal(o->h1c, o->hca);
                o->pal->cnt++;
            }
        } else {
            o->lvp  = &data_0203673c->tbl->e[((Unit *) o->unit)->f2].lv;
            o->h9c  = o->lvp->lv * 50;
            o->f4_6 = o->lvp->b7l;
            if (o->b8_29) {
                o->c39   = 0;
                o->hca   = para->lo;
                o->f3    = 0;
                o->h88   = 0x40;
                o->h8c   = o->h88 / 2;
                o->h8a   = 0x20;
                o->h8e   = o->h8a;
                o->h98   = 0x8000 - (o->dir << 13);
                o->hf4   = o->dir;
                o->hf6   = 0;
                o->f4_10 = 0x1f;
                o->f4_15 = 0x1f;
                o->hc8   = 0;
                o->bc15  = data_ov003_020a7ce4[data_ov000_02051548->h258].lo;
                if (o->bc15) {
                    o->y44 = data_ov003_020a7ce4[data_ov000_02051548->h258].hi;
                    o->w4c = 0;
                } else {
                    o->w4c = data_ov003_020a7ce4[data_ov000_02051548->h258].hi;
                }
            } else {
                o->c39   = para->f13;
                o->hca   = para->lo;
                o->f3    = 0;
                o->hf4   = o->dir;
                o->hf6   = 0;
                o->f4_15 = 0x1f;
                o->f4_10 = 0x1f;
                o->hc8   = 0;
                o->h1a   = data_ov003_020ad768[o->hca].a;
                o->h1c   = data_ov003_020ad768[o->hca].b;
                if (mode == 1) {
                    o->pat = getNewPattern(o->h1a, 0);
                    if (data_ov000_02051548->b29 && o->h2c_b0) {
                        o->pal = getNewPatternPalette(o->h1c, 3);
                    } else {
                        o->pal = getNewPatternPalette(o->h1c, 0);
                    }
                } else {
                    o->pat = SearchObjPat(o->h1a, 0);
                    o->pat->cnt++;
                    if (data_ov000_02051548->b29 && o->h2c_b0) {
                        o->pal = SearchObjPal(o->h1c, 3);
                    } else {
                        o->pal = SearchObjPal(o->h1c, 0);
                    }
                    o->pal->cnt++;
                }
            }
        }
        SetUnitIconByAreaMap(o);
        if (o->h9c == 0) {
            o->h9c = 25;
        }
        o->wb8  = -1;
        o->wb4  = -1;
        o->w10c = 0;
        x       = o->x40;
        z       = o->z48;
        ObjAZtoAreaAZ(&x, &z);
        o->c60 = x;
        o->c62 = o->c60;
        o->c61 = z;
        o->c63 = o->c61;
        o->w70 = SetNowDownId_i2(x, z, o);
        o->w58 = o->x40;
        o->w5c = o->z48;
        if (o->b8_29) {
            if (o->lvp != NULL) {
                o->wac = SetHikusenMdl(o->unit->w8.f4);
            } else {
                o->wac = SetHikusenMdl(0);
            }
            o->wa0 = SetHikusenChainMdl();
            o->wa4 = SetHikusenAnchorMdl(0);
        } else {
            o->wb0 = *o->pat->p10;
            o->wac = OS_AllocFromHeap(0, -1, o->wb0 + 12);
            SetUnitsGraYofs(o);
            changeAnimationObj(o, 0, o->dir);
            SetObjActionToNONE(o);
            o->wbc = SearchTexPalMap(o->pal->w8 >> 5);
            o->wc0 = o->wbc;
            SetTexPaletteData(o->pal->w4, o->wc0, o->pal->w8, 0);
        }
        SetConsiderFromData(o, 0, 0, 0);
    }
}
