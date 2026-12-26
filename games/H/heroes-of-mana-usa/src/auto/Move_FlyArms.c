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
    u32 id : 8;
    u32 b8 : 1;
    u32 b9 : 1;
    u32 r10 : 22;
    u8 p04[0x1c - 0x4];
    u16 x1c;
    u16 x1e;
    u16 x20;
    u16 x22;
    u8 p24[0x28 - 0x24];
    s32 x28;
    u8 p2c[0x30 - 0x2c];
    s32 x30;
    u8 p34[0x40 - 0x34];
    s32 x40;
    s32 x44;
    s32 x48;
    s16 x4c;
    u16 x4e;
    s16 x50;
    u8 p52[0x60 - 0x52];
    u16 x60;
} Arm;

typedef struct {
    s32 id;
    u8 p4[4];
    u32 r0 : 8;
    u32 type : 5;
    u32 r13 : 19;
} Kind;

typedef struct {
    Arm *w;
    u32 f4;
    Kind *k;
} Fly;

typedef struct {
    u32 on : 1;
    u32 r1 : 31;
    u8 p[0x10c];
} Obj110;

typedef struct {
    s32 v;
    u8 p[0x10c];
} St_s32;

typedef struct {
    u8 p0[0x254];
    u32 *tbl;
} G48;

typedef struct {
    u8 p0[0xaf4];
    s32 spd;
} G4c;

extern G48 *data_ov000_02051548;
extern G4c *data_ov000_0205154c;
extern s16 data_02030644[];
extern Obj110 data_ov003_020b0cf0[];
extern St_s32 data_ov003_020b0d30[];
extern St_s32 data_ov003_020b0d38[];

void SprendBomb(Fly *);
u16 FX_Atan2Idx(s32, s32);
void MTX_MultVec33(Vec *, Mtx33 *, Vec *);
void CheckThereGrid(Fly *, s32, s32, s32);
void func_020085a4(Mtx33 *, s32, s32);
void func_020085c0(Mtx33 *, s32, s32);
void SetFlyAnimation(Arm *, int, int);

static inline s32 SinIdx(u16 a) {
    return data_02030644[(a >> 4) * 2];
}

static inline s32 CosIdx(u16 a) {
    return data_02030644[(a >> 4) * 2 + 1];
}

s32 Move_FlyArms(Fly *f) {
    Vec v;
    Vec mid;
    Mtx33 m;
    Vec out;
    Arm *w;
    s32 y;
    s32 a;
    u32 *tbl;
    s32 base;
    u16 x4e;
    s32 x22;
    u16 x20;
    s32 idx;
    u16 b;

    w = f->w;
    if (w->x50 != 0) {
        w->x50 = w->x50 - data_ov000_0205154c->spd;
        if (w->x50 > 0) {
            return 1;
        }
    }
    w->x50 = 0;
    w->x20 += data_ov000_0205154c->spd;
    switch (f->k->type) {
        case 0:
        case 7:
            w->x4c = w->x4c - data_ov000_0205154c->spd;
            if (w->x4c <= 0) {
                if (f->k->type == 7) {
                    SprendBomb(f);
                }
                return 0;
            }
            x22 = w->x22;
            x20 = w->x20;
            tbl = data_ov000_02051548->tbl;
            y   = w->x28;
            y += (w->x4e * (x22 * ((tbl[(x20 << 8) / x22] >> 8) * 0x6000 / (tbl[127] >> 8)))) / 114800;
            y += (w->x30 - w->x28) * x20 / x22;
            w->x1e = (u32) (FX_Atan2Idx(w->x4e * data_ov000_0205154c->spd, y - w->x44) * 1200) >> 16;
            v.x    = 0;
            v.y    = 0;
            v.z    = -w->x4e;
            a      = (-w->x1c << 16) / 1200;
            func_020085c0(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&v, &m, &out);
            CheckThereGrid(f, w->x40 + out.x * data_ov000_0205154c->spd / 4, y, w->x48 + out.z * data_ov000_0205154c->spd / 4);
            CheckThereGrid(f, w->x40 + out.x * data_ov000_0205154c->spd / 2, y, w->x48 + out.z * data_ov000_0205154c->spd / 2);
            CheckThereGrid(f, w->x40 + out.x * data_ov000_0205154c->spd * 3 / 4, y,
                           w->x48 + out.z * data_ov000_0205154c->spd * 3 / 4);
            w->x40 += out.x * data_ov000_0205154c->spd;
            w->x48 += out.z * data_ov000_0205154c->spd;
            w->x44 = y;
            break;
        case 1:
        case 5:
            w->x4c = w->x4c - data_ov000_0205154c->spd;
            a      = (-w->x1e << 16) / 1200;
            func_020085a4(&m, SinIdx(a), CosIdx(a));
            v.x = 0;
            v.y = w->x4e * data_ov000_0205154c->spd;
            v.z = 0;
            MTX_MultVec33(&v, &m, &mid);
            a = (-w->x1c << 16) / 1200;
            func_020085c0(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&mid, &m, &out);
            CheckThereGrid(f, w->x40 + out.x / 4, w->x44 + out.y / 4, w->x48 + out.z / 4);
            CheckThereGrid(f, w->x40 + out.x / 2, w->x44 + out.y / 2, w->x48 + out.z / 2);
            CheckThereGrid(f, w->x40 + out.x * 3 / 4, w->x44 + out.y * 3 / 4, w->x48 + out.z * 3 / 4);
            w->x40 += out.x;
            w->x44 += out.y;
            w->x48 += out.z;
            if (w->x4c <= 0) {
                return 0;
            }
            break;
        case 4:
            w->x4c = w->x4c - data_ov000_0205154c->spd;
            if (w->x4c <= 0) {
                return 0;
            }
            b   = (-w->x1c << 16) / 1200;
            idx = w->id;
            if (!data_ov003_020b0cf0[idx].on) {
                return 0;
            }
            w->x40 = data_ov003_020b0d30[idx].v + ((CosIdx((w->x20 << 10) + b) << 14) >> 12);
            w->x48 = data_ov003_020b0d38[w->id].v + ((SinIdx((w->x20 << 10) + b) << 14) >> 12);
            break;
        case 2:
        case 3:
            switch (w->x4e) {
                case 0:
                case 4:
                    CheckThereGrid(f, w->x40 + 0x4000, w->x44, w->x48);
                    CheckThereGrid(f, w->x40 - 0x4000, w->x44, w->x48);
                    break;
                case 2:
                case 6:
                    CheckThereGrid(f, w->x40, w->x44, w->x48 + 0x4000);
                    CheckThereGrid(f, w->x40, w->x44, w->x48 - 0x4000);
                    break;
            }
        case 6:
            if (w->b8) {
                if (w->x4c > 0) {
                    w->x4c--;
                }
                if (w->x4c <= 0) {
                    CheckThereGrid(f, w->x40, w->x44, w->x48);
                    return 0;
                }
                SetFlyAnimation(w, w->x60, 0);
                w->b9 = 1;
            }
            break;
    }
    if (!data_ov003_020b0cf0[f->k->id].on) {
        return 0;
    }
    CheckThereGrid(f, w->x40, w->x44, w->x48);
    return 1;
}
