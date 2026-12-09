/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 base;
    u16 w4;
    u16 sw;
    u16 sh;
    s16 ox;
    s16 oy;
    s16 ts;
    s16 tt;
    u16 pad;
} Ent;

typedef struct {
    u8 pad0[0xc];
    s32 f0c;
    u32 pad1;
    Ent *ents;
} Obj;

typedef struct {
    u8 pad[0x104];
    s32 v[8];
} Tab;

typedef struct {
    u8 pad0[0x24];
    u32 pad1 : 8;
    u32 flag : 1;
    u32 pad2 : 23;
} G24;

extern s16 data_02032b88[];
extern u8 *data_ov000_0204d468;
extern Tab data_ov003_020a3a60;

void func_0200b680(s32 a, s32 b);
void func_0200b644(s32 a, s32 b);
void Set3DDefaultMaterial(s32 a, s32 b);
s32 GetType_TexSizeT(s32 a);
s32 GetType_TexSizeS(s32 a);
void MakeTexCoordXYsize(s32 a, u16 b, u16 c);

static inline void Vtx2(s16 x, s16 y) {
    *(volatile u32 *) 0x0400048C = (u16) x;
    *(volatile u32 *) 0x0400048C = (u16) y;
}

void PutNoneAnimeTex(Obj *o, s32 idx, s32 r2v, s32 r3v, s32 s18, s32 s1c) {
    Ent *e;
    Ent *ent;
    s32 off;
    s32 t;
    s32 ang;
    u32 w;
    s32 tt;
    s32 u;
    u16 ux;
    u16 uy;
    u16 q;

    ent                          = o->ents;
    *(volatile u32 *) 0x04000444 = 0;
    *(volatile u32 *) 0x04000470 = r2v;
    *(volatile u32 *) 0x04000470 = r3v;
    *(volatile u32 *) 0x04000470 = s18;
    t                            = (-*(s32 *) (data_ov000_0204d468 + 0x1E0)) << 16;
    q                            = t / 1200;
    e                            = &ent[idx];
    t                            = (q >> 4) * 2;
    u                            = t + 1;
    func_0200b644(data_02032b88[t], data_02032b88[u]);
    ang = -*(s32 *) (data_ov000_0204d468 + 0x1E4);
    t   = ang << 16;
    q   = t / 1200;
    t   = (q >> 4) * 2;
    u   = t + 1;
    func_0200b680(data_02032b88[t], data_02032b88[u]);
    *(volatile u32 *) 0x0400046C = 0x20AA;
    *(volatile u32 *) 0x0400046C = 0x20AA;
    *(volatile u32 *) 0x0400046C = 0x20AA;
    Set3DDefaultMaterial(0, 0);
    w                            = ent[idx].base;
    tt                           = GetType_TexSizeT(e->tt);
    *(volatile u32 *) 0x040004A8 = (w >> 3) | 0x4C000000 | (GetType_TexSizeS(e->ts) << 20) | (tt << 23) | 0x20000000;
    *(volatile u32 *) 0x040004AC = (u32) (o->f0c + (e->w4 << 5)) >> 4;
    if (s1c != 0 && ((G24 *) data_ov000_0204d468)->flag == 0) {
        *(volatile u32 *) 0x040004A4 = 0x011F88E1;
    } else {
        *(volatile u32 *) 0x040004A4 = 0x011F88C1;
    }
    *(volatile u32 *) 0x04000500 = 1;
    MakeTexCoordXYsize(0, e->sw, e->sh);
    *(volatile u32 *) 0x04000480 = 0x7FFF;
    Vtx2(((u32) e->sw >> 1) * (data_ov003_020a3a60.v[0] << 9) + ((e->ox << 9) / 2),
         ((u32) e->sh >> 1) * (data_ov003_020a3a60.v[1] << 9) + ((e->oy * 0x232) / 2));
    MakeTexCoordXYsize(1, e->sw, e->sh);
    Vtx2(((u32) e->sw >> 1) * (data_ov003_020a3a60.v[2] << 9) + ((e->ox << 9) / 2),
         ((u32) e->sh >> 1) * (data_ov003_020a3a60.v[3] << 9) + ((e->oy * 0x232) / 2));
    MakeTexCoordXYsize(2, e->sw, e->sh);
    Vtx2(((u32) e->sw >> 1) * (data_ov003_020a3a60.v[4] << 9) + ((e->ox << 9) / 2),
         ((u32) e->sh >> 1) * (data_ov003_020a3a60.v[5] << 9) + ((e->oy * 0x232) / 2));
    MakeTexCoordXYsize(3, e->sw, e->sh);
    Vtx2(((u32) e->sw >> 1) * (data_ov003_020a3a60.v[6] << 9) + ((e->ox << 9) / 2),
         ((u32) e->sh >> 1) * (data_ov003_020a3a60.v[7] << 9) + ((e->oy * 0x232) / 2));
    *(volatile u32 *) 0x04000504 = 0;
    *(volatile u32 *) 0x04000448 = 1;
}
