/* compiler: 2.0/sp1p5 -profile */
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
} Bow;

extern s16 data_02030644[];
void *OS_AllocFromHeap(s32 a, s32 b, s32 size);
s16 FX_Atan2Idx(s32 y, s32 x);
s32 FX_Sqrt(s32 x);
void SetFlyArmAOM(void *work, Bow *bow, u32 aom);
void SetOneFlyArmWork(VecFx32 *pos, u16 ang, s32 b, s32 c, s32 d, u32 kind, void *work);

static inline s32 CosIdx(s16 a) {
    return data_02030644[(a >> 4) * 2 + 1];
}

void SetYUMIworkBoth(Bow *bow) {
    int dz;
    s32 dist;
    s16 tz;
    s32 ty;
    int dx;
    s32 dy2;
    s16 tx;
    s32 dy;
    int speed;
    void *work;
    int c;
    s32 aimY;
    VecFx32 pos;
    u16 a1;

    tx    = bow->tx;
    ty    = bow->ty;
    tz    = bow->tz;
    aimY  = ty << 4;
    work  = OS_AllocFromHeap(0, -1, 0xc);
    pos.x = bow->sx << 4;
    pos.y = bow->sy << 4;
    pos.z = bow->sz << 4;
    a1    = (u32) ((u16) (FX_Atan2Idx(-((tx << 4) - pos.x) >> 12, ((tz << 4) - pos.z) >> 12) + 0x8000) * 0x4b0) >> 16;
    dz    = (tz << 4) - pos.z;
    dx    = (tx << 4) - pos.x;
    dist  = FX_Sqrt(dx * (dx >> 12) + dz * (dz >> 12));
    SetFlyArmAOM(work, bow, bow->aom);
    dy = pos.y - ty * 16;
    if (dy < 0) {
        dy = -dy;
    }
    c   = CosIdx(FX_Atan2Idx(dy, dist)) * 0x500 / 0x1000;
    dy2 = pos.y - aimY;
    if (dy2 < 0) {
        dy2 = -dy2;
    }
    speed = ((dist * 0xd) / 0x4000 << 12) / CosIdx(FX_Atan2Idx(dy2, dist));
    SetOneFlyArmWork(&pos, a1, aimY, c, speed, bow->kind, work);
}
