/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 18;
    u32 f18 : 3;
    u32 f21 : 3;
    u32 r24 : 8;
    u8 p4[3];
    u8 c7 : 3;
    u8 r7 : 5;
} Tb8;

typedef struct {
    Tb8 t0;
    u8 p8[8];
    Tb8 t;
    u8 p18[0x20 - 0x18];
} Tbl;

typedef struct {
    u32 b0 : 2;
    u32 idx : 9;
    u32 f11 : 8;
    u32 f19 : 12;
    u32 b31 : 1;
    u32 r4_0 : 5;
    u32 b5 : 1;
    u32 r4_6 : 26;
    u32 r8_0 : 4;
    u32 f4 : 9;
    u32 r8_13 : 19;
    u8 pc[0x24 - 0xc];
    u32 w24;
    u8 p28;
    u8 c29;
    u8 p2a[0x34 - 0x2a];
} Unit;

typedef struct {
    u8 p0[0x264];
    u16 ids[(0x2d0 - 0x264) / 2];
} Kuni;

typedef struct {
    u8 p0[4];
    Tbl *tbl;
    u8 p8[0x24 - 8];
    Unit *units;
    Kuni *kuni;
} G;

typedef struct {
    u8 p0[0x10];
    u32 r10 : 29;
    u32 b29 : 1;
    u32 r10_30 : 2;
    u32 r14 : 8;
    u32 f8 : 4;
    u32 r14_12 : 20;
} GW;

typedef struct {
    s32 p0;
    s32 p4;
    s32 p8;
    s32 pc;
    s32 *p10;
} Pat;

typedef struct {
    s32 p0;
    s32 w4;
    u32 w8;
} Pal;

typedef struct {
    u32 b0 : 1;
    u32 r1 : 2;
    u32 f3 : 3;
    u32 r6 : 2;
    u32 f8 : 3;
    u32 r11 : 15;
    u32 f26 : 3;
    u32 r29 : 3;
    u32 r4_0 : 6;
    u32 f6 : 3;
    u32 r4_9 : 1;
    u32 f10 : 5;
    u32 f15 : 5;
    u32 r4_20 : 12;
    u32 r8_0 : 23;
    u32 kuni : 4;
    u32 r8_27 : 5;
    u32 sikai : 8;
    u32 rc_8 : 7;
    u32 bc15 : 1;
    u32 rc_16 : 16;
    Pat *pat;
    Pal *pal;
    u8 p18[2];
    u16 h1a;
    u16 h1c;
    s16 h1e;
    u8 c20;
    u8 p21[0x2c - 0x21];
    u16 hb0 : 1;
    u16 hb1 : 1;
    u16 hr : 14;
    u8 p2e[0x38 - 0x2e];
    u8 c38;
    u8 p39[0x40 - 0x39];
    s32 x40;
    s32 y44;
    s32 z48;
    u8 p4c[0x58 - 0x4c];
    s32 x58;
    s32 z5c;
    s8 c60;
    s8 c61;
    s8 c62;
    s8 c63;
    s8 c64;
    s8 c65;
    s8 c66;
    s8 c67;
    u8 p68[4];
    u32 w6c;
    s32 w70;
    u8 p74[0x94 - 0x74];
    s32 w94;
    u8 p98[4];
    u16 h9c;
    u8 p9e[0xac - 0x9e];
    s32 wac;
    s32 wb0;
    s32 wb4;
    s32 wb8;
    s32 wbc;
    s32 wc0;
    u8 pc4[4];
    s16 hc8;
    u16 hca;
    u8 cc[0xd8 - 0xcc];
    u16 unitno;
    u8 pda[0xe8 - 0xda];
    Unit *unit;
    Tb8 *tb;
    u8 pf0[4];
    s16 hf4;
    s16 hf6;
    u8 pf8[0x10c - 0xf8];
    s32 w10c;
} Obj;

typedef struct {
    s8 x;
    s8 y;
    s8 a;
    s8 b;
    u32 f0 : 4;
    u32 r4 : 5;
    u32 f9 : 3;
    u32 b12 : 1;
    u32 r13 : 11;
    u32 f24 : 8;
} ObjPrm;

typedef struct {
    u16 a;
    u16 b;
} PatId;

extern G *data_0203673c;
extern GW *data_ov000_02051548;
extern PatId data_ov003_020ad768[];

Pat *getNewPattern(u16, s32);
Pal *getNewPatternPalette(u16, s32);
void CancelTransTex2Vram(Obj *);
s32 SearchTexPalMap(u32);
void *MakeBlankPosWork(s32, s32);
s32 GetBlankPos(void *, s32 *, s32 *);
void ReleaseObjWorkOne(Obj *);
void OS_FreeToHeap(s32, s32, void *);
u32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i2(s32, s32, Obj *);
s32 SetObjsY2forFly(Obj *);
s32 SetObjsY2(Obj *);
u8 calcUnitSikai(Unit *);
void SetUnitIconByAreaMap(Obj *);
void SetObjActionToNONE(Obj *);
void SetConsiderFromData(Obj *, u32, s32, s32);
void ReadySetUpWaza(Obj *);
void changeOccasion(s32, void *, Obj *, s32, s32);
void SetOrderUnit(Obj *);
s32 OS_AllocFromHeap(s32, s32, s32);
void SetUnitsGraYofs(Obj *);
void changeAnimationObj(Obj *, s32, s32);
void SetTexPaletteData(s32, s32, u32, s32);

s32 SetUpOneObjByFirstPosByCntUnit(u8 n, Obj *obj, ObjPrm *op, s32 flag, s32 cnt) {
    s32 dx;
    s32 dy;
    s32 kuni;
    u16 id;
    s32 x;
    s32 y;
    void *work;
    u32 v;
    u32 t;

    kuni        = op->f0;
    obj->kuni   = kuni;
    id          = data_0203673c->kuni[kuni].ids[cnt];
    obj->unitno = id;
    if (id == 0xffff) {
        return 0;
    }
    obj->c20       = cnt;
    obj->b0        = 1;
    obj->w94       = 0x1000;
    obj->hb0       = (kuni & 1) ? 1 : 0;
    obj->hb1       = (kuni == data_ov000_02051548->f8) ? 1 : 0;
    obj->c38       = n;
    obj->f3        = 0;
    obj->f8        = op->f9;
    obj->hf4       = obj->f8;
    obj->hf6       = 0;
    obj->f10       = 0x1f;
    obj->f15       = 0x1f;
    obj->hc8       = 0;
    obj->unit      = &data_0203673c->units[obj->unitno];
    obj->h1e       = obj->unit->f19;
    obj->tb        = &((Tbl *) ((u8 *) data_0203673c->tbl + 8))[obj->unit->idx].t0;
    obj->f6        = obj->tb->c7;
    obj->unit->c29 = n;
    obj->unit->b5  = 0;
    obj->hca       = obj->unit->f4;
    obj->h9c       = obj->tb->f18 * 50;
    if (obj->h9c == 0) {
        obj->h9c = 25;
    }
    obj->f26 = obj->tb->f21;
    obj->h1a = data_ov003_020ad768[obj->hca].a;
    obj->h1c = data_ov003_020ad768[obj->hca].b;
    obj->pat = getNewPattern(obj->h1a, 0);
    if (data_ov000_02051548->b29 && obj->hb0) {
        obj->pal = getNewPatternPalette(obj->h1c, 3);
    } else {
        obj->pal = getNewPatternPalette(obj->h1c, 0);
    }
    obj->wb8 = -1;
    obj->wb4 = -1;
    CancelTransTex2Vram(obj);
    obj->w10c = 0;
    obj->wc0 = obj->wbc = SearchTexPalMap(obj->pal->w8 >> 5);
    obj->w70            = 0xffffff;
    x                   = op->x;
    y                   = op->y;
    if (flag == 0) {
        work = MakeBlankPosWork(x, y);
        if (GetBlankPos(work, &dx, &dy) == 0) {
            ReleaseObjWorkOne(obj);
            obj->b0 = 0;
            if (work != NULL) {
                OS_FreeToHeap(0, -1, work);
            }
            return 1;
        }
        x += dx - 5;
        y += dy - 5;
        if (work != NULL) {
            OS_FreeToHeap(0, -1, work);
        }
    }
    obj->c66 = x;
    obj->c60 = obj->c66;
    obj->c67 = y;
    obj->c61 = obj->c67;
    if (op->b12) {
        obj->w6c = obj->unit->w24;
    } else {
        obj->w6c = SetNowDownId_a(x, y, -1);
    }
    obj->w70 = SetNowDownId_i2(x, y, obj);
    if (obj->w70 == 0) {
        t = obj->f26;
        if (t != 1 && t != 5 && (v = obj->w6c) != 0) {
            obj->w70 = (v | ((v << 1) | (v >> 1))) & 0xfffffe;
        }
    }
    obj->c62 = (s8) x;
    obj->c63 = (s8) y;
    obj->c64 = (s8) x;
    obj->c65 = (s8) y;
    obj->x40 = (obj->c60 << 14) - 0x4e000;
    obj->z48 = (obj->c61 << 14) - 0x4e000;
    obj->x58 = obj->x40;
    obj->z5c = obj->z48;
    if (!obj->bc15) {
        if (obj->f26 == 1 || obj->f26 == 5) {
            obj->y44 = SetObjsY2forFly(obj);
        } else {
            obj->y44 = SetObjsY2(obj);
        }
    }
    obj->sikai = calcUnitSikai(obj->unit);
    SetUnitIconByAreaMap(obj);
    SetObjActionToNONE(obj);
    SetConsiderFromData(obj, op->f24, op->a, op->b);
    ReadySetUpWaza(obj);
    changeOccasion(4, obj->cc, obj, 0, 0);
    SetOrderUnit(obj);
    obj->wb0 = *obj->pat->p10;
    obj->wac = OS_AllocFromHeap(0, -1, obj->wb0 + 0xc);
    SetUnitsGraYofs(obj);
    changeAnimationObj(obj, 0, obj->f8);
    SetTexPaletteData(obj->pal->w4, obj->wc0, obj->pal->w8, 0);
    return 1;
}
