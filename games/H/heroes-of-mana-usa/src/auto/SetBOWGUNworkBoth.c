/* compiler: 2.0/sp1p5 -flag no-opt_propagation -profile */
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
    u8 _aliaspad[0x4000];
} TrsFlyArm;

void *OS_AllocFromHeap();
s32 FX_Atan2Idx();
s32 FX_Sqrt();
s32 VEC_Mag();
void SetFlyArmAOM();
void SetOneFlyArmWork();

static inline u16 IdxToDeg(s32 a) {
    return (u32) (a * 0x4b0) >> 16;
}

void SetBOWGUNworkBoth(TrsFlyArm *trs, s32 extra1, s32 extra2, s32 extra3) {
    VecFx32 pos;
    void *aom;
    s32 targetY;
    s32 targetZ;
    VecFx32 diff;
    s32 targetX;
    u16 angle;
    u16 atan;
    s32 dist;
    u32 attackNo;
    s32 dx;
    s32 dz;

    targetX  = trs->targetX;
    targetZ  = trs->targetZ;
    targetY  = trs->targetY;
    aom      = OS_AllocFromHeap(0, -1, 0xc);
    pos.x    = trs->x << 4;
    pos.y    = trs->y << 4;
    pos.z    = trs->z << 4;
    atan     = FX_Atan2Idx(-((targetX << 4) - pos.x) >> 12, ((targetZ << 4) - pos.z) >> 12) + 0x8000;
    attackNo = trs->attackId;
    angle    = IdxToDeg(atan);
    SetFlyArmAOM(aom, trs, attackNo);
    dz     = (targetZ << 4) - pos.z;
    dx     = (targetX << 4) - pos.x;
    dist   = FX_Sqrt(dx * (dx >> 12) + dz * (dz >> 12)) / 1024;
    diff.x = (targetX << 4) - pos.x;
    diff.y = 0;
    diff.z = (targetZ << 4) - pos.z;
    SetOneFlyArmWork(&pos, angle, IdxToDeg(FX_Atan2Idx(VEC_Mag(&diff), (targetY << 4) - pos.y)), 0x400, dist, trs->armNo, aom);
}
