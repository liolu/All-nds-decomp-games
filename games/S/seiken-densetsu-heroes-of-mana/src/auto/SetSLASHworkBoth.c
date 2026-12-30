/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u32 pad : 5;
    u32 armNo : 9;
    u32 pad1 : 18;
    u32 attackId : 9;
    u32 pad2 : 23;
    s16 x;
    s16 y;
    s16 z;
    s16 targetX;
    s16 targetY;
    s16 targetZ;
} TrsFlyArm;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec32i;
void *OS_AllocFromHeap(s32, s32, s32);
u16 FX_Atan2Idx(s32, s32);
void SetFlyArmAOM(void *, TrsFlyArm *, s32);
void SetOneFlyArmWork(Vec32i *, u16, s32, s32, s32, s32, void *);

void SetSLASHworkBoth(TrsFlyArm *trs) {
    Vec32i position;
    s16 targetX;
    s16 targetZ;
    void *aom;
    u16 angle;
    targetX    = trs->targetX;
    targetZ    = trs->targetZ;
    aom        = OS_AllocFromHeap(0, -1, 0xC);
    position.x = trs->x * 0x10;
    position.y = trs->y * 0x10;
    position.z = trs->z * 0x10;
    angle      = (u32) ((u16) (FX_Atan2Idx((s32) (0 - (targetX * 0x10 - position.x)) >> 0xC,
                                           (s32) (targetZ * 0x10 - position.z) >> 0xC) +
                          0x8000) *
                   0x4B0) >>
            0x10;
    SetFlyArmAOM(aom, trs, trs->attackId);
    SetOneFlyArmWork(&position, angle, 0x12C, 0x400, 1, trs->armNo, aom);
}
