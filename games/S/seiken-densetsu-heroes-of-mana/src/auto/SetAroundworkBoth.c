/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec32i;

typedef struct {
    u32 type : 5;
    u32 armNo : 9;
    u32 : 18;
    u32 attackId : 9;
    u32 : 23;
    s16 x;
    s16 y;
    s16 z;
    s16 targetX;
    s16 targetY;
    s16 targetZ;
} TrsFlyArm;

s32 FX_Atan2Idx(s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void SetFlyArmAOM(void *, void *, u32);
void SetOneFlyArmWork(Vec32i *, u16, s32, s32, s32, u32, void *);
void *OS_AllocFromHeap(s32, s32, s32);
s32 _s32_div_f(s32, s32);

void SetAroundworkBoth(TrsFlyArm *arm) {
    Vec32i position;
    s16 targetX;
    void *prevAom;
    s32 count;
    void *aom;
    s16 targetZ;
    s32 angleStep;
    u16 angle;

    targetX    = arm->targetX;
    targetZ    = arm->targetZ;
    aom        = OS_AllocFromHeap(0, -1, 0xC);
    position.x = arm->x * 0x10;
    position.y = arm->y * 0x10;
    position.z = arm->z * 0x10;
    angle      = (u16) ((u32) ((u16) (FX_Atan2Idx((s32) (0 - ((targetX * 0x10) - position.x)) >> 0xC,
                                                  (s32) ((targetZ * 0x10) - position.z) >> 0xC) +
                                 0x8000) *
                          0x4B0) >>
                   0x10);
    SetFlyArmAOM(aom, arm, arm->attackId);
    count = gGameData->attackParams[arm->attackId].hitCount + 1;
    if (count == 0) {
        count += 1;
    }
    angleStep = _s32_div_f(0x4B0, count);
    if (count != 0) {
        do {
            prevAom = aom;
            SetOneFlyArmWork(&position, angle, 0x12C, 0x400, 0x3C, arm->armNo, aom);
            count -= 1;
            if (count == 0) {
                break;
            }
            aom = OS_AllocFromHeap(0, -1, 0xC);
            MIi_CpuCopy16(prevAom, aom, 0xC);
            angle += angleStep;
        } while (count != 0);
    }
}
