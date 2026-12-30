/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct VecFx32 {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;

typedef struct TrsFlyArm {
    u32 type : 5;
    u32 armNo : 9;
    u32 unk_0_14 : 18;
    u32 attackId : 9;
    u32 unk_4 : 23;
    s16 x;
    s16 y;
    s16 z;
    s16 targetX;
    s16 targetY;
    s16 targetZ;
} TrsFlyArm;

extern s16 FX_SinCosTable_[];
void *OS_AllocFromHeap(s32 a, s32 b, s32 size);
s16 FX_Atan2Idx(s32 y, s32 x);
s32 FX_Sqrt(s32 x);
void SetFlyArmAOM(void *work, TrsFlyArm *trs, u32 aom);
void SetOneFlyArmWork(VecFx32 *pos, u16 ang, s32 b, s32 c, s32 d, u32 kind, void *work);

static inline s32 CosIdx(s16 a) {
    return FX_SinCosTable_[(a >> 4) * 2 + 1];
}

void SetYUMIworkBoth(TrsFlyArm *trs) {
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
    int reach;
    s32 aimY;
    VecFx32 pos;
    u16 angle;

    tx    = trs->targetX;
    ty    = trs->targetY;
    tz    = trs->targetZ;
    aimY  = ty << 4;
    work  = OS_AllocFromHeap(0, -1, 0xc);
    pos.x = trs->x << 4;
    pos.y = trs->y << 4;
    pos.z = trs->z << 4;
    angle = (u32) ((u16) (FX_Atan2Idx(-((tx << 4) - pos.x) >> 12, ((tz << 4) - pos.z) >> 12) + 0x8000) * 0x4b0) >> 16;
    dz    = (tz << 4) - pos.z;
    dx    = (tx << 4) - pos.x;
    dist  = FX_Sqrt(dx * (dx >> 12) + dz * (dz >> 12));
    SetFlyArmAOM(work, trs, trs->attackId);
    dy = pos.y - ty * 16;
    if (dy < 0) {
        dy = -dy;
    }
    reach = CosIdx(FX_Atan2Idx(dy, dist)) * 0x500 / 0x1000;
    dy2   = pos.y - aimY;
    if (dy2 < 0) {
        dy2 = -dy2;
    }
    speed = ((dist * 0xd) / 0x4000 << 12) / CosIdx(FX_Atan2Idx(dy2, dist));
    SetOneFlyArmWork(&pos, angle, aimY, reach, speed, trs->armNo, work);
}
