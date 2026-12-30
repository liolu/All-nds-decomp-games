/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 type : 5;
    u32 armNo : 9;
    u32 attackerNo : 6;
    u32 unk_0_20 : 12;
    u32 attackId : 9;
    u32 unk_4 : 23;
    s16 x;
    s16 y;
    s16 z;
} TrsFlyArm;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec32i;

extern s32 gDirShotOffsetXTable[];
extern s32 gDirShotOffsetZTable[];
void *OS_AllocFromHeap(s32, s32, s32);
u16 FX_Atan2Idx(s32, s32);
void SetFlyArmAOM(void *, TrsFlyArm *, s32);
void SetOneFlyArmWork(Vec32i *, u16, s32, s32, s32, s32, void *);

void SetKAKUTOUworkBoth(TrsFlyArm *trs) {
    Vec32i position;
    s32 heap;
    s32 ringCount;
    s32 side;
    s32 ring;
    s32 aimX;
    s32 aimZ;
    s32 direction;
    s32 delay;
    u16 angle;
    void *aom;

    ring      = 1;
    ringCount = gGameData->attackParams[trs->attackId].hitCount;
    if (ringCount != 0) {
        ringCount--;
    }
    do {
        side      = 0;
        direction = gUnits[trs->attackerNo].dir & 7;
        delay     = 0;
        heap      = -1;
        do {
            position.x = trs->x << 4;
            position.y = trs->y << 4;
            position.z = trs->z << 4;
            position.x = ring * gDirShotOffsetXTable[direction] + position.x;
            aimX       = position.x + gDirShotOffsetXTable[direction];
            position.z = ring * gDirShotOffsetZTable[direction] + position.z;
            aimZ       = position.z + gDirShotOffsetZTable[direction];
            aom        = OS_AllocFromHeap(0, heap, 0xC);
            angle      = (u16) (FX_Atan2Idx(-(aimX - position.x) >> 12, (aimZ - position.z) >> 12) + 0x8000);
            angle      = (u16) (((u32) angle * 0x4B0) >> 16);
            SetFlyArmAOM(aom, trs, trs->attackId);
            SetOneFlyArmWork(&position, angle, 0x12C, 0x400, 1, delay + trs->armNo + (ring - 1) * 10, aom);
            if (ringCount == 0) {
                break;
            }
            direction = (direction + 2) & 7;
            delay += 0x1E;
            side++;
        } while (side < 4);
        ring++;
        if (ringCount != 0) {
            ringCount--;
        }
    } while (ringCount != 0);
}
