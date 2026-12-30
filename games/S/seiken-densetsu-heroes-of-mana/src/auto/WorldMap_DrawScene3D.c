/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 m[12];
} Mtx43;

typedef struct {
    u32 on : 1;
    u32 two : 1;
    u32 rest : 30;
} SFlags;

typedef struct {
    u32 lo : 8;
    u32 act : 1;
    u32 p9 : 8;
    u32 idx : 15;
} SSel;

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    u8 padC[0x10];
    s32 w1C;
    u16 h20;
    u16 h22;
    u16 h24;
    u16 h26;
    u8 pad28[2];
    u16 h2A;
    SFlags f;
    s32 w30;
    s32 w34;
    s32 w38;
    SSel sel;
} Ent;

typedef struct {
    u16 pad0 : 1;
    u16 b1 : 1;
    u16 b2 : 1;
    u16 b3 : 1;
    u16 rest : 12;
} AFlags;

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
    s32 w10;
    s32 w14;
    u16 h18;
    u16 h1A;
    u16 h1C;
    u16 h1E;
    u8 pad20[0x4EE];
    AFlags fl;
} Obj;

typedef struct {
    u16 cnt;
    u16 pad;
    Obj *arr;
} Pool;

typedef struct {
    u32 f : 1;
    u32 rest : 31;
} GFlag;

typedef struct {
    u8 pad[0x18];
    s32 w18;
    s32 w1C;
    s32 w20;
} Vec;

extern Pool data_ov111_020ec4c0;
extern Ent data_ov111_020e7b98[];
extern Vec data_ov111_020e733c;
extern GFlag data_ov111_020e72a8;
extern s16 data_02032b88[];
extern Mtx43 data_ov111_020e7374;
extern Mtx43 data_ov111_020e73a4;
extern u8 data_ov111_020e7354[];
extern u8 data_ov111_020e735c[];
extern u8 data_ov111_020e74f4[];

void G3X_Reset(void);
void G3X_ResetMtxStack(void);
s32 _s32_div_f(s32, s32);
s32 FX_Sqrt(s32);
s32 FX_Atan2Idx(s32, s32);
s32 WorldMap_TurnAngleToward(s32, s32, s32);
void WorldMap_WrapMapPosition(void *, void *);
void WorldMap_UpdateCamera(void);
void WorldMap_UpdateModelAnims(void);
void WorldMap_UpdateActorPaths(void);
void WorldMap_UpdateCameraPath(void);
void MTX_TransApply43(Mtx43 *, Mtx43 *, s32, s32, s32);
void MTX_RotZ43_(Mtx43 *, s32, s32);
void MTX_RotY43_(Mtx43 *, s32, s32);
void MTX_RotX43_(Mtx43 *, s32, s32);
void MTX_Concat43(Mtx43 *, Mtx43 *, Mtx43 *);
void MTX_ScaleApply43(Mtx43 *, Mtx43 *, s32, s32, s32);
void WorldMap_TransformNodeTree(void *, u32, Mtx43, Mtx43, s32);
void WorldMap_DrawNodeTree(void *, u32, Ent *);

void WorldMap_DrawScene3D(void) {
    Ent *e;
    s32 off;
    s32 i;
    Obj *o;
    s32 x;
    s32 d;
    s32 t;
    s32 dz;
    s32 dx;
    s32 vx;
    s32 vz;
    Mtx43 mv;
    Mtx43 mr;
    Mtx43 mc;

    G3X_Reset();
    G3X_ResetMtxStack();
    i = 0;
    if (i < data_ov111_020ec4c0.cnt) {
        e   = data_ov111_020e7b98;
        off = 0;
        do {
            if (e->sel.act == 1 && (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).fl.b1 != 0) {
                if (e->f.on != 0) {
                    if (e->f.two == 0) {
                        x = data_ov111_020e7b98[i].w34 - data_ov111_020e7b98[i].w30;
                    } else {
                        x = data_ov111_020e7b98[i].w30;
                    }
                    data_ov111_020e7b98[i].h2A = _s32_div_f(x * 31, data_ov111_020e7b98[i].w34);
                    data_ov111_020e7b98[i].w30++;
                    if (data_ov111_020e7b98[i].w30 >= data_ov111_020e7b98[i].w34) {
                        data_ov111_020e7b98[i].h2A = 0x1F;
                        e->f.on                    = 0;
                    }
                }
                o                          = &(*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off));
                data_ov111_020e7b98[i].w0  = o->w0;
                data_ov111_020e7b98[i].w4  = o->w4;
                data_ov111_020e7b98[i].w8  = o->w8;
                data_ov111_020e7b98[i].h22 = o->h1A;
                data_ov111_020e7b98[i].h24 = o->h1C;
                data_ov111_020e7b98[i].h26 = o->h1E;
                if (o->fl.b2 != 0) {
                    dz = o->w14 - o->w8;
                    dx = o->wC - o->w0;
                    if (FX_Sqrt((dx * dx >> 12) + (dz * dz >> 12)) > 0x800) {
                        (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).h18 =
                            FX_Atan2Idx((*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).wC -
                                            (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w0,
                                        (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w14 -
                                            (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w8);
                        (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).wC =
                            (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w0;
                        (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w10 =
                            (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w4;
                        (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w14 =
                            (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w8;
                    }
                    d = ((*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).h18 -
                         (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).h1C) /
                        16;
                    if (d < 0) {
                        d = -d;
                    }
                    if (d > 0x200) {
                        d = 0x200;
                    }
                    (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).h1C =
                        WorldMap_TurnAngleToward((*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).h1C,
                                                 (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).h18, d);
                    data_ov111_020e7b98[i].w1C = (data_02032b88[(data_ov111_020e7b98[i].h20 >> 4) * 2] << 8) >> 12;
                    data_ov111_020e7b98[i].h20 += 0x200;
                }
                if (data_ov111_020e72a8.f == 0 && (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).fl.b3 != 0) {
                    data_ov111_020e733c.w18 = (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w0;
                    data_ov111_020e733c.w1C = (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w4;
                    data_ov111_020e733c.w20 = (*(Obj *) ((u8 *) data_ov111_020ec4c0.arr + off)).w8;
                }
            }
            e++;
            off += sizeof(Obj);
            i++;
        } while (i < data_ov111_020ec4c0.cnt);
    }
    WorldMap_WrapMapPosition(data_ov111_020e7354, data_ov111_020e735c);
    WorldMap_UpdateCamera();
    WorldMap_UpdateModelAnims();
    WorldMap_UpdateActorPaths();
    WorldMap_UpdateCameraPath();
    *(volatile u32 *) 0x4000440 = 2;
    for (i = 0; i < 0x20; i++) {
        if (data_ov111_020e7b98[i].sel.act == 1) {
            vx = data_ov111_020e7b98[i].w0;
            vz = data_ov111_020e7b98[i].w8;
            if (i < 15) {
                WorldMap_WrapMapPosition(&vx, &vz);
            }
            MTX_TransApply43(&data_ov111_020e7374, &mv, vx, data_ov111_020e7b98[i].w4 + data_ov111_020e7b98[i].w1C, vz);
            MTX_RotZ43_(&mr, data_02032b88[(data_ov111_020e7b98[i].h26 >> 4) * 2],
                        data_02032b88[(data_ov111_020e7b98[i].h26 >> 4) * 2 + 1]);
            MTX_Concat43(&mr, &mv, &mv);
            MTX_RotY43_(&mr, data_02032b88[(data_ov111_020e7b98[i].h24 >> 4) * 2],
                        data_02032b88[(data_ov111_020e7b98[i].h24 >> 4) * 2 + 1]);
            MTX_Concat43(&mr, &mv, &mv);
            MTX_RotX43_(&mr, data_02032b88[(data_ov111_020e7b98[i].h22 >> 4) * 2],
                        data_02032b88[(data_ov111_020e7b98[i].h22 >> 4) * 2 + 1]);
            MTX_Concat43(&mr, &mv, &mv);
            MTX_ScaleApply43(&mv, &mr, data_ov111_020e7b98[i].w38, data_ov111_020e7b98[i].w38, data_ov111_020e7b98[i].w38);
            mc = data_ov111_020e73a4;
            WorldMap_TransformNodeTree(data_ov111_020e74f4 + data_ov111_020e7b98[i].sel.idx * 0x50,
                                       data_ov111_020e7b98[i].sel.lo, mr, mc, data_ov111_020e7b98[i].w38);
            WorldMap_DrawNodeTree(data_ov111_020e74f4 + data_ov111_020e7b98[i].sel.idx * 0x50, data_ov111_020e7b98[i].sel.lo,
                                  &data_ov111_020e7b98[i]);
        }
    }
    *(volatile u32 *) 0x4000540 = 2;
}
