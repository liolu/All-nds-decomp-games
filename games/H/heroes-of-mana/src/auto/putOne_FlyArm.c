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
    u32 r0 : 11;
    u32 pal : 4;
    u32 mode : 2;
    u32 r17 : 15;
    u8 p04[0x18 - 0x4];
    u32 palbase;
    u16 rotA;
    u16 rotB;
    u8 p20[0x34 - 0x20];
    u16 sx;
    u16 sy;
    s16 ox;
    s16 oy;
    s16 ts;
    s16 tt;
    s32 px;
    s32 py;
    s32 pz;
    u8 p4c[0x50 - 0x4c];
    s16 hide;
    u8 p52[0x58 - 0x52];
    u32 tex;
    s32 next;
    u8 p60[0x6a - 0x60];
    u16 nts;
    u16 ntt;
    u16 nsx;
    u16 nsy;
    s16 nox;
    s16 noy;
    u8 p76[0x78 - 0x76];
    s32 pending;
} Arm;

typedef struct {
    u8 p0[8];
    u32 r0 : 13;
    u32 type : 5;
    u32 r18 : 14;
} Kind;

typedef struct {
    Arm *w;
    u32 f4;
    Kind *k;
} Fly;

typedef struct {
    u8 p0[0x1e0];
    s32 camY;
    s32 camX;
    u8 p1e8[0x3b8 - 0x1e8];
    s32 polys;
} Cam;

extern Cam *data_ov000_02051548;
extern s16 data_02030644[];
extern s16 data_02031644[];
extern s16 data_02032644[];
extern s32 data_ov003_020a7ca4[];

void ReleaseTexBefore(s32);
void func_020085a4(Mtx33 *, s32, s32);
void func_020085c0(Mtx33 *, s32, s32);
void MTX_MultVec33(Vec *, Mtx33 *, Vec *);
void G3_RotX(s32, s32);
void G3_RotY(s32, s32);
void G3_RotZ(s32, s32);
void GetVecPlane(Vec *, Vec *, Vec *);
s32 VEC_DotProduct(Vec *, Vec *);
void VEC_CrossProduct(Vec *, Vec *, Vec *);
s32 FX_Sqrt(s32);
u16 FX_Atan2Idx(s32, s32);
void Set3DDefaultMaterial(s32, s32);
s32 GetType_TexSizeT(s32);
s32 GetType_TexSizeS(s32);
void MakeTexCoordFLYARMWORK(s32, Arm *);

static inline s32 SinIdx(u16 a) {
    return data_02030644[(a >> 4) * 2];
}

static inline s32 CosIdx(u16 a) {
    return data_02030644[(a >> 4) * 2 + 1];
}

static inline void Trans(s32 x, s32 y, s32 z) {
    *(volatile u32 *) 0x04000470 = x;
    *(volatile u32 *) 0x04000470 = y;
    *(volatile u32 *) 0x04000470 = z;
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u16) z;
}

void putOne_FlyArm(Fly *f) {
    Vec v;
    Vec out;
    Vec pos;
    Mtx33 m;
    Vec s;
    Arm *w;
    s32 i;
    s32 j;
    s32 d;
    s32 c;
    s32 a;
    u16 at;
    u32 tex;
    s32 t;

    w = f->w;
    if (w->hide != 0) {
        return;
    }
    if (w->pending != 0) {
        w->ts      = w->nts;
        w->tt      = w->ntt;
        w->sx      = w->nsx;
        w->sy      = w->nsy;
        w->ox      = w->nox;
        w->oy      = w->noy;
        w->pending = 0;
        ReleaseTexBefore(w->tex);
        w->tex  = w->next;
        w->next = -1;
    }
    if (w->tex == -1) {
        return;
    }
    switch (f->k->type) {
        case 1:
            *(volatile u32 *) 0x04000444 = 0;
            v.x                          = 0;
            v.y                          = 0x1770;
            v.z                          = 0;
            a                            = ((-(s32) data_ov000_02051548->camX << 16) / 1200);
            func_020085a4(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&v, &m, &out);
            a = ((-(s32) data_ov000_02051548->camY << 16) / 1200);
            func_020085c0(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&out, &m, &v);
            pos.x = w->px + v.x;
            pos.y = w->py + v.y;
            pos.z = w->pz + v.z;
            Trans(pos.x, pos.y, pos.z);
            a = ((-(s32) w->rotA << 16) / 1200);
            G3_RotY(SinIdx(a), CosIdx(a));
            G3_RotY(data_02031644[0], data_02031644[1]);
            a = ((-(s32) w->rotB << 16) / 1200);
            G3_RotZ(SinIdx(a), CosIdx(a));
            break;
        case 4:
            *(volatile u32 *) 0x04000444 = 0;
            v.x                          = 0;
            v.y                          = 0x1770;
            v.z                          = 0;
            a                            = ((-(s32) data_ov000_02051548->camX << 16) / 1200);
            func_020085a4(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&v, &m, &out);
            a = ((-(s32) data_ov000_02051548->camY << 16) / 1200);
            func_020085c0(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&out, &m, &v);
            pos.x = w->px + v.x;
            pos.y = w->py + v.y;
            pos.z = w->pz + v.z;
            Trans(pos.x, pos.y, pos.z);
            a = ((-(s32) w->rotA << 16) / 1200);
            G3_RotY(SinIdx(a), CosIdx(a));
            break;
        case 2:
            *(volatile u32 *) 0x04000444 = 0;
            v.x                          = 0;
            v.y                          = 0x1770;
            v.z                          = 0;
            {
                u16 b = ((-(s32) data_ov000_02051548->camX << 16) / 1200);
                func_020085a4(&m, SinIdx(b), CosIdx(b));
            }
            MTX_MultVec33(&v, &m, &out);
            a = ((-(s32) data_ov000_02051548->camY << 16) / 1200);
            func_020085c0(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&out, &m, &v);
            {
                s32 x, y, z;
                pos.x = x = w->px + v.x;
                pos.y = y = w->py + v.y;
                pos.z = z = w->pz + v.z;
                y += (w->oy << 9) / 2;
                *(volatile u32 *) 0x04000470 = x;
                *(volatile u32 *) 0x04000470 = y;
                *(volatile u32 *) 0x04000470 = z;
            }
            a = ((-(s32) w->rotA << 16) / 1200);
            G3_RotY(SinIdx(a), CosIdx(a));
            G3_RotY(data_02032644[0], data_02032644[1]);
            G3_RotX(data_02031644[0], data_02031644[1]);
            break;
        case 3:
        case 6:
            a = ((-(s32) w->rotB << 16) / 1200);
            func_020085a4(&m, SinIdx(a), CosIdx(a));
            v.x = 0;
            v.y = 0x1000;
            v.z = 0;
            MTX_MultVec33(&v, &m, &out);
            a = ((-(s32) w->rotA << 16) / 1200);
            func_020085c0(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&out, &m, &s);
            *(volatile u32 *) 0x04000444 = 0;
            v.x                          = 0;
            v.y                          = 0x1770;
            v.z                          = 0;
            a                            = ((-(s32) data_ov000_02051548->camX << 16) / 1200);
            func_020085a4(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&v, &m, &out);
            a = ((-(s32) data_ov000_02051548->camY << 16) / 1200);
            func_020085c0(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&out, &m, &v);
            pos.x = w->px + v.x;
            pos.y = w->py + v.y;
            pos.z = w->pz + v.z;
            Trans(pos.x, pos.y, pos.z);
            a = ((-(s32) data_ov000_02051548->camY << 16) / 1200);
            G3_RotY(SinIdx(a), CosIdx(a));
            a = ((-(s32) data_ov000_02051548->camX << 16) / 1200);
            G3_RotX(SinIdx(a), CosIdx(a));
            G3_RotX(data_02031644[0], data_02031644[1]);
            G3_RotY(data_02032644[0], data_02032644[1]);
            break;
        default:
            a = ((-(s32) w->rotB << 16) / 1200);
            func_020085a4(&m, SinIdx(a), CosIdx(a));
            v.x = 0;
            v.y = 0x1000;
            v.z = 0;
            MTX_MultVec33(&v, &m, &out);
            a = ((-(s32) w->rotA << 16) / 1200);
            func_020085c0(&m, SinIdx(a), CosIdx(a));
            MTX_MultVec33(&out, &m, &s);
            pos.x = w->px;
            pos.y = w->py;
            pos.z = w->pz;
            GetVecPlane(&pos, &s, &out);
            v.x = -0x1000;
            v.y = 0;
            v.z = 0;
            MTX_MultVec33(&v, &m, &pos);
            d = VEC_DotProduct(&pos, &out);
            c = FX_Sqrt(0x1000 - d * d / 0x1000);
            VEC_CrossProduct(&pos, &out, &v);
            if (VEC_DotProduct(&v, &s) < 0) {
                at = FX_Atan2Idx(-c, d);
            } else {
                at = FX_Atan2Idx(c, d);
            }
            *(volatile u32 *) 0x04000444 = 0;
            Trans(w->px, w->py, w->pz);
            a = ((-(s32) w->rotA << 16) / 1200);
            G3_RotY(SinIdx(a), CosIdx(a));
            a = ((-(s32) w->rotB << 16) / 1200);
            G3_RotX(SinIdx(a), CosIdx(a));
            i = (at >> 4) * 2;
            j = i + 1;
            G3_RotY(data_02030644[i], data_02030644[j]);
            break;
    }
    Set3DDefaultMaterial(0, 0);
    tex                          = w->tex;
    t                            = GetType_TexSizeT(w->tt);
    *(volatile u32 *) 0x040004A8 = (tex >> 3) | 0x4C000000 | (GetType_TexSizeS(w->ts) << 20) | (t << 23) | 0x20000000;
    *(volatile u32 *) 0x040004AC = (u32) (w->palbase + (w->pal << 5)) >> 4;
    *(volatile u32 *) 0x040004A4 = 0x021F00C1;
    *(volatile u32 *) 0x04000500 = 1;
    MakeTexCoordFLYARMWORK(w->mode, w);
    *(volatile u32 *) 0x04000480 = 0x7FFF;
    Vtx(w->sx * (data_ov003_020a7ca4[0] << 9) + (w->ox << 9), w->sy * (data_ov003_020a7ca4[1] << 9) + w->oy * 0x232, 0);
    MakeTexCoordFLYARMWORK(w->mode ^ 1, w);
    Vtx(w->sx * (data_ov003_020a7ca4[2] << 9) + (w->ox << 9), w->sy * (data_ov003_020a7ca4[3] << 9) + w->oy * 0x232, 0);
    MakeTexCoordFLYARMWORK(w->mode ^ 2, w);
    Vtx(w->sx * (data_ov003_020a7ca4[4] << 9) + (w->ox << 9), w->sy * (data_ov003_020a7ca4[5] << 9) + w->oy * 0x232, 0);
    MakeTexCoordFLYARMWORK(w->mode ^ 3, w);
    Vtx(w->sx * (data_ov003_020a7ca4[6] << 9) + (w->ox << 9), w->sy * (data_ov003_020a7ca4[7] << 9) + w->oy * 0x232, 0);
    *(volatile u32 *) 0x04000504 = 0;
    *(volatile u32 *) 0x04000448 = 1;
    data_ov000_02051548->polys++;
}
