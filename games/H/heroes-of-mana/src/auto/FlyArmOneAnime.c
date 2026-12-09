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
    u8 p0[4];
    s32 x4;
} ArmC;

typedef struct {
    u32 id : 8;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 r10 : 5;
    u32 dir : 2;
    u32 r17 : 15;
    u8 p04[0xa - 0x4];
    u16 xa;
    ArmC *xc;
    u8 p10[0x1c - 0x10];
    u16 x1c;
    u16 x1e;
    u8 p20[0x40 - 0x20];
    s32 x40;
    s32 x44;
    s32 x48;
    s16 x4c;
    u16 x4e;
    s16 x50;
    u8 p52[0x54 - 0x52];
    void *x54;
    s32 x58;
    s32 x5c;
    u16 x60;
    u16 x62;
} Arm;

typedef struct {
    s32 id;
    u16 x4;
    u16 x6;
    u32 r0 : 8;
    u32 type : 5;
    u32 kind : 5;
    u32 r18 : 14;
} Kind;

typedef struct Fly {
    Arm *w;
    struct Fly *next;
    Kind *k;
} Fly;

typedef struct {
    u8 p0[0x14];
    u16 x14;
} Waza;

typedef struct {
    u32 on : 1;
    u32 r1 : 31;
    u8 p04[0x40 - 0x4];
    s32 x40;
    u8 p44[0x48 - 0x44];
    s32 x48;
    u8 p4c[0xe8 - 0x4c];
    Waza *xe8;
    u8 pec[0x110 - 0xec];
} Obj110;

typedef struct {
    u32 r0 : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 r30 : 2;
} GW10;

typedef struct {
    u8 p0[0x10];
    GW10 w10;
    u8 p14[0x1e0 - 0x14];
    s32 x1e0;
    s32 x1e4;
} G48;

typedef struct {
    u8 p0[8];
    u32 r0 : 19;
    u32 hit : 3;
    u32 r22 : 7;
    u32 kind : 3;
    u8 pc[0x14 - 0xc];
} UEnt;

typedef struct {
    u8 p0[8];
    UEnt *ents;
} G3c;

extern G48 *data_ov000_02051548;
extern G3c *data_0203673c;
extern s16 data_02030644[];
extern Obj110 data_ov003_020b0cf0[];

s32 Move_FlyArms(Fly *);
u8 *GetUnitForAttack(Obj110 *, u16, s32 *, s32 *, s32, s32);
void SetDamagePutWithID(Kind *, u16);
void OS_FreeToHeap(s32, s32, void *);
void CancelTransTex2VramArm(Arm *);
void ReleaseTexBefore(s32);
void SetUseWaza(Obj110 *, s32, u16);
void MTX_MultVec33(Vec *, Mtx33 *, Vec *);
void func_020085a4(Mtx33 *, s32, s32);
void func_020085c0(Mtx33 *, s32, s32);
void SetFlyAnimation(Arm *, int, int);
void Animation_FLYARMWORK(Arm *);

static inline s32 SinIdx(u16 a) {
    return data_02030644[(a >> 4) * 2];
}

static inline s32 CosIdx(u16 a) {
    return data_02030644[(a >> 4) * 2 + 1];
}

void FlyArmOneAnime(Fly **pp) {
    Vec v;
    Vec o;
    Mtx33 m;
    s32 cnt;
    s32 tmp;
    Arm *w;
    s32 x;
    s32 z;
    Fly *f;
    Obj110 *obj;
    u8 *list;
    s32 i;
    s32 dx;
    s32 a;
    u32 t;

    while (*pp != NULL) {
        if (Move_FlyArms(*pp) == 0) {
            f = *pp;
            w = f->w;
            if (!data_ov000_02051548->w10.b29 || !data_ov000_02051548->w10.b28) {
                obj = &data_ov003_020b0cf0[f->k->id];
                if (obj->on) {
                    if ((u32) (f->k->type - 3) <= 1) {
                        list = GetUnitForAttack(obj, f->k->x6, &cnt, &tmp, 1, data_0203673c->ents[f->k->x6].kind);
                        if (cnt != 0) {
                            for (i = 0; i < cnt; i++) {
                                f->k->x4 = list[i];
                                SetDamagePutWithID(f->k, w->xa);
                            }
                        }
                        if (list != NULL) {
                            OS_FreeToHeap(0, -1, list);
                        }
                    }
                    if (data_0203673c->ents[f->k->x6].hit == 1) {
                        obj = &data_ov003_020b0cf0[f->k->x4];
                        x   = w->x40;
                        z   = w->x48;
                        dx  = obj->x40 - x;
                        if (dx < 0) {
                            dx = -dx;
                        }
                        if (dx < 0x4000) {
                            dx = obj->x48 - z;
                            if (dx < 0) {
                                dx = -dx;
                            }
                            if (dx < 0x4000) {
                                SetDamagePutWithID(f->k, w->xa);
                            }
                        }
                    }
                }
            }
            CancelTransTex2VramArm(w);
            if (w->xc->x4 != 0 && w->x54 != NULL) {
                OS_FreeToHeap(0, -1, w->x54);
                w->x54 = NULL;
            }
            ReleaseTexBefore(w->x58);
            ReleaseTexBefore(w->x5c);
            if (f->w != NULL) {
                OS_FreeToHeap(0, -1, f->w);
                f->w = NULL;
            }
            obj = &data_ov003_020b0cf0[f->k->id];
            if (obj->on && obj->xe8 != NULL) {
                SetUseWaza(obj, 0, obj->xe8->x14);
            }
            if (f->k != NULL) {
                OS_FreeToHeap(0, -1, f->k);
                f->k = NULL;
            }
            *pp = f->next;
            if (f != NULL) {
                OS_FreeToHeap(0, -1, f);
            }
        } else {
            f = *pp;
            w = f->w;
            if (w->x50 == 0) {
                switch (f->k->kind) {
                    case 5:
                    case 6:
                        v.x = 0;
                        v.z = 0;
                        v.y = 0x1000;
                        a   = (-w->x1e << 16) / 1200;
                        func_020085a4(&m, SinIdx(a), CosIdx(a));
                        MTX_MultVec33(&v, &m, &o);
                        a = (-w->x1c << 16) / 1200;
                        func_020085c0(&m, SinIdx(a), CosIdx(a));
                        MTX_MultVec33(&o, &m, &v);
                        a = (data_ov000_02051548->x1e0 << 16) / 1200;
                        func_020085c0(&m, SinIdx(a), CosIdx(a));
                        MTX_MultVec33(&v, &m, &o);
                        a = (data_ov000_02051548->x1e4 << 16) / 1200;
                        func_020085a4(&m, SinIdx(a), CosIdx(a));
                        MTX_MultVec33(&o, &m, &v);
                        if (v.y < 0) {
                            if (w->x60 != 0) {
                                SetFlyAnimation(w, 0, w->x62);
                            }
                        } else if (w->x60 == 0) {
                            SetFlyAnimation(w, 1, w->x62);
                        }
                        if (v.x < 0) {
                            w->dir = 3;
                        } else {
                            w->dir = 0;
                        }
                }
                Animation_FLYARMWORK((*pp)->w);
            }
            pp = &(*pp)->next;
        }
    }
}
