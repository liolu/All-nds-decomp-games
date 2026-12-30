/* compiler: 2.0/sp1p5 -flag no-opt_propagation -profile */
#include "m2c.h"

typedef struct VecFx32 {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;

typedef struct Bow {
    u32 lo0 : 5;
    u32 kind : 9;
    u32 hi0 : 18;
    u32 aom : 9;
    u32 hi1 : 23;
    s16 sx;
    s16 sy;
    s16 sz;
    s16 tx;
    s16 ty;
    s16 tz;
    u8 _aliaspad[0x4000];
} Bow;

void *OS_AllocFromHeap();
s32 FX_Atan2Idx();
s32 FX_Sqrt();
s32 VEC_Mag();
void SetFlyArmAOM();
void SetOneFlyArmWork();

static inline u16 IdxToDeg(s32 a) {
    return (u32) (a * 0x4b0) >> 16;
}

void SetBOWGUNworkBoth(Bow *bow, s32 extra1, s32 extra2, s32 extra3) {
    VecFx32 pos;
    void *work;
    s32 ty;
    s32 tz;
    VecFx32 d;
    s32 tx;
    u16 a1;
    u16 ang;
    s32 dist;
    u32 aom;
    s32 dx;
    s32 dz;

    tx    = bow->tx;
    tz    = bow->tz;
    ty    = bow->ty;
    work  = OS_AllocFromHeap(0, -1, 0xc);
    pos.x = bow->sx << 4;
    pos.y = bow->sy << 4;
    pos.z = bow->sz << 4;
    ang   = FX_Atan2Idx(-((tx << 4) - pos.x) >> 12, ((tz << 4) - pos.z) >> 12) + 0x8000;
    aom   = bow->aom;
    a1    = IdxToDeg(ang);
    SetFlyArmAOM(work, bow, aom);
    dz   = (tz << 4) - pos.z;
    dx   = (tx << 4) - pos.x;
    dist = FX_Sqrt(dx * (dx >> 12) + dz * (dz >> 12)) / 1024;
    d.x  = (tx << 4) - pos.x;
    d.y  = 0;
    d.z  = (tz << 4) - pos.z;
    SetOneFlyArmWork(&pos, a1, IdxToDeg(FX_Atan2Idx(VEC_Mag(&d), (ty << 4) - pos.y)), 0x400, dist, bow->kind, work);
}
