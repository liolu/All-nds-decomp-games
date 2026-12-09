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
    u8 pad0[0xc];
    u32 lo : 16;
    u32 s : 2;
    u32 hi : 14;
    u8 pad10[0x30];
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4c;
    u8 pad50[0x38];
    u16 u88;
    u16 u8a;
    s16 s8c;
    s16 s8e;
    u16 h90;
    u16 pad92;
    s32 f94;
} Obj;

typedef struct {
    u8 pad[0x1e0];
    s32 f1e0;
    s32 f1e4;
} G;

extern s16 data_02030644[];
extern G *data_ov000_02051548;

void func_020085a4(Mtx33 *, s32, s32);
void func_020085c0(Mtx33 *, s32, s32);
void MTX_MultVec33(Vec *, Mtx33 *, Vec *);
void MTX_ScaleApply33(Mtx33 *, Mtx33 *, s32, s32, s32);
void G3_RotX(s32, s32);
void G3_RotY(s32, s32);

static inline s16 SinIdx(u16 idx) {
    return data_02030644[(idx >> 4) << 1];
}

static inline s16 CosIdx(u16 idx) {
    return data_02030644[((idx >> 4) << 1) + 1];
}

void Set_TrsRotScale_forOBJ(Obj *o) {
    Vec a;
    Vec b;
    Mtx33 m;
    Vec f;
    Vec c;
    Mtx33 m2;
    s32 sc;
    s32 x;
    s32 y;
    s32 z;
    s16 sn;
    s16 cs;
    s32 t;
    s32 u;
    u16 q;
    s32 v;
    s32 w;
    u16 ang;

    a.x = 0;
    a.y = 0x1770;
    a.z = 0;
    q   = ((-data_ov000_02051548->f1e4) << 16) / 1200;
    func_020085a4(&m, SinIdx(q), CosIdx(q));
    MTX_MultVec33(&a, &m, &b);
    q = ((-data_ov000_02051548->f1e0) << 16) / 1200;
    func_020085c0(&m, SinIdx(q), CosIdx(q));
    MTX_MultVec33(&b, &m, &a);
    ang = o->h90;
    x   = o->f40 + a.x;
    y   = a.y + (o->f44 + o->f4c);
    z   = o->f48 + a.z;
    if (ang == 0 && o->f94 == 0x1000) {
        if (o->s != 0) {
            y += (u32) ((((o->s - 1) & 1) + 1) << 14) >> 3;
        }
        *(volatile s32 *) 0x04000470 = x;
        *(volatile s32 *) 0x04000470 = y;
        *(volatile s32 *) 0x04000470 = z;
        q                            = ((-data_ov000_02051548->f1e0) << 16) / 1200;
        G3_RotY(SinIdx(q), CosIdx(q));
        q = ((-data_ov000_02051548->f1e4) << 16) / 1200;
        G3_RotX(SinIdx(q), CosIdx(q));
        if (o->s != 0) {
            *(volatile s32 *) 0x0400046C = 0x2733;
            *(volatile s32 *) 0x0400046C = 0x1C00;
            *(volatile s32 *) 0x0400046C = 0x1C00;
            o->s                         = o->s - 1;
        } else {
            *(volatile s32 *) 0x0400046C = 0x20AA;
            *(volatile s32 *) 0x0400046C = 0x20AA;
            *(volatile s32 *) 0x0400046C = 0x20AA;
        }
    } else {

        sc  = o->f94;
        f.x = -(o->s8c - (o->u88 >> 1)) << 9;
        f.y = 0;
        f.z = -(o->s8e - (o->u8a >> 1)) << 9;
        cs  = CosIdx(ang);
        sn  = SinIdx(ang);
        func_020085c0(&m2, sn, cs);
        MTX_ScaleApply33(&m2, &m2, sc, sc, sc);
        MTX_MultVec33(&f, &m2, &c);
        c.x += (o->s8c - (o->u88 >> 1)) << 9;
        c.z += (o->s8e - (o->u8a >> 1)) << 9;
        q = ((-data_ov000_02051548->f1e4) << 16) / 1200;
        func_020085a4(&m2, SinIdx(q), CosIdx(q));
        MTX_MultVec33(&c, &m2, &f);
        q = ((-data_ov000_02051548->f1e0) << 16) / 1200;
        func_020085c0(&m2, SinIdx(q), CosIdx(q));
        MTX_MultVec33(&f, &m2, &c);
        x += c.x;
        y += c.y;
        z += c.z;
        *(volatile s32 *) 0x04000470 = x;
        *(volatile s32 *) 0x04000470 = y;
        *(volatile s32 *) 0x04000470 = z;
        q                            = ((-data_ov000_02051548->f1e0) << 16) / 1200;
        G3_RotY(SinIdx(q), CosIdx(q));
        q = ((-data_ov000_02051548->f1e4) << 16) / 1200;
        G3_RotX(SinIdx(q), CosIdx(q));
        G3_RotY(sn, cs);
        v                            = sc * 0x188 / 192;
        *(volatile s32 *) 0x0400046C = v;
        *(volatile s32 *) 0x0400046C = v;
        *(volatile s32 *) 0x0400046C = v;
    }
}
