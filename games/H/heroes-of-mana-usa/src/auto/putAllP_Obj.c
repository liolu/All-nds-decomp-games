/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u32 r0 : 22;
    u32 f22 : 5;
    u32 r27 : 5;
    u16 b4 : 1;
    u16 r4 : 15;
    u16 h6;
    u16 h8;
    s16 ha;
} Spr;

typedef struct {
    u32 r0_0;
    u32 r4_0 : 16;
    u32 f16 : 3;
    u32 r4_19 : 13;
    u32 f0 : 4;
    u32 r8_4 : 19;
    u32 b23 : 1;
    u32 r8_24 : 8;
    u32 rc;
    u16 h10;
    u16 h12;
} Unit;

typedef struct {
    u32 r0 : 10;
    u32 f10 : 4;
    u32 r14 : 18;
} Kind;

typedef struct {
    u32 b0 : 1;
    u32 r1 : 2;
    u32 f3 : 3;
    u32 b6 : 1;
    u32 r7 : 19;
    u32 f26 : 3;
    u32 r29 : 3;
    u32 r4_0 : 6;
    u32 f6 : 3;
    u32 r4_9 : 1;
    u32 f10 : 5;
    u32 f15 : 5;
    u32 r4_20 : 12;
    u32 r8_0 : 23;
    u32 f23 : 4;
    u32 r8_27 : 2;
    u32 b29 : 1;
    u32 r8_30 : 2;
    u32 rc_0 : 13;
    u32 b13 : 1;
    u32 rc_14 : 18;
    u8 p10[0x2c - 0x10];
    u16 b2c : 1;
    u16 r2c : 15;
    u8 p2e[0x40 - 0x2e];
    s32 x40;
    s32 y44;
    s32 z48;
    s32 w4c;
    u8 p50[0x70 - 0x50];
    s32 w70;
    u8 p74[0x8c - 0x74];
    s16 h8c;
    u8 p8e[0x9e - 0x8e];
    s16 h9e;
    Spr *a0;
    Spr *a4;
    u16 a8_0 : 7;
    u16 a8_7 : 7;
    u16 a8_14 : 2;
    u8 aa_0 : 7;
    u8 aa_7 : 1;
    u8 pab;
    Spr *ac;
    u8 pb0[0xdc - 0xb0];
    u16 hdc;
    u8 pde[0xe8 - 0xde];
    Unit *unit;
    Kind *kind;
    u8 pf0[0x110 - 0xf0];
} Obj;

typedef struct {
    u8 p0[0xd0];
    u32 rd0 : 11;
    u32 bd0 : 1;
    u32 rd0_12 : 20;
    u8 pd4[0x1a4 - 0xd4];
    u32 w1a4;
    u8 p1a8[0x1e0 - 0x1a8];
    s32 w1e0;
    s32 w1e4;
} GW;

extern GW *data_ov000_02051548;
extern Obj data_ov003_020b0cf0[];
extern s16 data_02030644[];

void EscapeAndShipInSet(Obj *);
void SetShipXYZandRot(Obj *);
s32 GetObjAlpha(Obj *);
void putOneP_ObjsKage(s32, s32, s32, s32, s32, s32, s32);
void SetGXGYforModel(Obj *);
s32 searchHookSamePosObj(s32, s32);
void putOneP_Obj(Obj *);
void func_020085a4(Mtx33 *, s32, s32);
void func_020085c0(Mtx33 *, s32, s32);
void MTX_MultVec33(Vec *, Mtx33 *, Vec *);
void PutNoneAnimeTex(void *, s32, s32, s32, s32, s32);
s32 CheckCanTargetting(Obj *);

void putAllP_Obj(void) {
    Mtx33 mtx;
    Vec in;
    Vec out;
    s32 cand[4];
    Obj *obj;
    Obj *base;
    s32 i;
    s32 alpha;
    u32 v;
    u32 vis;
    s32 idx;
    u32 k;
    GW *g;
    Unit *unit;
    s32 tex;
    s32 n;
    u32 t;
    s32 h;
    s32 cnt;

    i    = 0;
    obj  = data_ov003_020b0cf0;
    base = data_ov003_020b0cf0;
    do {
        if (obj->b0) {
            if (obj->b13) {
                EscapeAndShipInSet(obj);
            } else if (obj->b29) {
                SetShipXYZandRot(obj);
                v = obj->f15;
                if (v == 0x1f) {
                    v = obj->f10;
                }
                if (v == 0x1f) {
                    obj->ac->ha = 0;
                } else {
                    obj->ac->ha  = 1;
                    obj->ac->f22 = v;
                }
                if (obj->f6 != 0 && obj->b6) {
                    alpha = GetObjAlpha(obj);
                    putOneP_ObjsKage(obj->x40, obj->z48, -1, obj->f6, 0, obj->f23 + 1, alpha / 2 + 1);
                }
                SetGXGYforModel(obj);
                obj->ac->b4 = obj->b6;
                if (obj->aa_0 != 0) {
                    vis = obj->b6;
                    idx = searchHookSamePosObj(obj->a8_0, obj->a8_7);
                    if (idx != -1 && base[idx].b6) {
                        vis = 1;
                    }
                    if (obj->a4 != NULL) {
                        obj->a4->b4 = vis;
                    }
                    if (obj->a0 != NULL) {
                        obj->a0->b4 = vis;
                    }
                } else {
                    obj->a4->b4 = 0;
                    obj->a0->b4 = 0;
                }
            } else if (obj->b6) {
                putOneP_Obj(obj);
                k = obj->f23;
                if (k < 4) {
                    g = data_ov000_02051548;
                    if (!g->bd0) {
                        unit = obj->unit;
                        if (unit != NULL && !unit->b23 && obj->f15 == 0x1f) {
                            n = 0;
                            if (unit != NULL && (cnt = unit->h12) != 0) {
                                if (cnt < 4) {
                                    tex = unit->h10;
                                } else {
                                    tex = 4 - unit->h10 * 4 / unit->h12;
                                }
                                if (obj->b2c) {
                                    tex += 5;
                                } else if (k & 2) {
                                    tex += 10;
                                }
                                in.x = 0;
                                in.y = 0x5dc0;
                                in.z = obj->h9e * 0x2aa - 0x800;
                                func_020085a4(&mtx, data_02030644[((u16) ((-g->w1e4 << 16) / 1200) >> 4) * 2],
                                              data_02030644[((u16) ((-g->w1e4 << 16) / 1200) >> 4) * 2 + 1]);
                                MTX_MultVec33(&in, &mtx, &out);
                                func_020085c0(&mtx,
                                              data_02030644[((u16) ((-data_ov000_02051548->w1e0 << 16) / 1200) >> 4) * 2],
                                              data_02030644[((u16) ((-data_ov000_02051548->w1e0 << 16) / 1200) >> 4) * 2 + 1]);
                                MTX_MultVec33(&out, &mtx, &in);
                                PutNoneAnimeTex((u8 *) data_ov000_02051548 + 0x528, tex, obj->x40 + in.x,
                                                in.y + (obj->y44 + obj->w4c), obj->z48 + in.z, obj->f3);
                            }
                            switch (obj->kind->f10) {
                                case 5:
                                    t = obj->unit->f0;
                                    if (t != 0) {
                                        cand[n] = t - 1;
                                        n++;
                                    }
                                    break;
                                case 7:
                                    t = obj->unit->f16;
                                    if (t != 0) {
                                        cand[n] = t + 7;
                                        n++;
                                    }
                                    break;
                            }
                            if (obj->hdc != 0) {
                                cand[n] = obj->hdc;
                                n++;
                            }
                            if (n != 0) {
                                g    = data_ov000_02051548;
                                tex  = cand[(g->w1a4 >> 5) % n];
                                in.x = 0;
                                in.y = 0x4e20;
                                in.z = obj->h9e * 0x2aa + 0x800;
                                func_020085a4(&mtx, data_02030644[((u16) ((-g->w1e4 << 16) / 1200) >> 4) * 2],
                                              data_02030644[((u16) ((-g->w1e4 << 16) / 1200) >> 4) * 2 + 1]);
                                MTX_MultVec33(&in, &mtx, &out);
                                func_020085c0(&mtx,
                                              data_02030644[((u16) ((-data_ov000_02051548->w1e0 << 16) / 1200) >> 4) * 2],
                                              data_02030644[((u16) ((-data_ov000_02051548->w1e0 << 16) / 1200) >> 4) * 2 + 1]);
                                MTX_MultVec33(&out, &mtx, &in);
                                PutNoneAnimeTex((u8 *) data_ov000_02051548 + 0x510, tex, obj->x40 + in.x,
                                                in.y + (obj->y44 + obj->w4c), obj->z48 + in.z, obj->f3);
                            }
                        }
                    }
                    if (obj->f6 != 0 && CheckCanTargetting(obj) != 0) {
                        if (obj->f26 == 1) {
                            h = -1;
                        } else {
                            h = obj->w70;
                        }
                        alpha = GetObjAlpha(obj);
                        putOneP_ObjsKage(obj->x40, obj->z48, h, obj->f6, obj->h8c, obj->f23 + 1, alpha / 2 + 1);
                    }
                }
            }
        }
        obj++;
        i++;
    } while (i < 0x42);
}
