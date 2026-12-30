/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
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
s32 FX_Atan2Idx(s32, s32);
s32 FX_Sqrt(s32);
void MIi_CpuCopy16(void *, void *, s32);
void SetFlyArmAOM(void *, TrsFlyArm *, s32);
void SetOneFlyArmWork(Vec32i *, u16, s32, s32, s32, s32, void *);

void Set3DireWazaworkBoth(TrsFlyArm *trs) {
    s32 dx;
    s32 dz;
    s32 totalX;
    Vec32i position;
    void *aom;
    u16 angle;
    void *sideAom;
    s32 totalZ;
    s32 sideZ;
    s32 sideDistance;
    s32 sideX;
    s32 hitCount;
    s32 distance;

    aom        = OS_AllocFromHeap(0, -1, 0xC);
    position.x = trs->x * 0x10;
    position.y = trs->y * 0x10;
    position.z = trs->z * 0x10;
    SetFlyArmAOM(aom, trs, trs->attackId);
    dx       = trs->targetX - trs->x;
    dz       = trs->targetZ - trs->z;
    hitCount = gGameData->attackParams[trs->attackId].hitCount;
    totalZ   = dz * hitCount;
    totalX   = dx * hitCount;
    distance = FX_Sqrt(((totalX * totalX) >> 4) + ((totalZ * totalZ) >> 4)) / 0x400;
    angle    = (u32) ((u16) (FX_Atan2Idx((0 - totalX) >> 8, totalZ >> 8) + 0x8000) * 0x4B0) >> 0x10;
    SetOneFlyArmWork(&position, angle, 0x12C, 0x400, distance, trs->armNo, aom);
    if (gGameData->attackParams[trs->attackId].hitCount > 1) {
        sideX        = totalX - dx;
        sideZ        = totalZ - dz;
        sideX        = (sideX * 0x8D) / 100;
        sideZ        = (sideZ * 0x8D) / 100;
        sideDistance = FX_Sqrt(((sideX * sideX) >> 4) + ((sideZ * sideZ) >> 4)) / 0x400;
        sideAom      = OS_AllocFromHeap(0, -1, 0xC);
        MIi_CpuCopy16(aom, sideAom, 0xC);
        angle += 0x1800;
        SetOneFlyArmWork(&position, angle, 0x12C, 0x400, sideDistance, trs->armNo, sideAom);
        sideAom = OS_AllocFromHeap(0, -1, 0xC);
        MIi_CpuCopy16(aom, sideAom, 0xC);
        SetOneFlyArmWork(&position, angle - 0x3000, 0x12C, 0x400, sideDistance, trs->armNo, sideAom);
    }
}
