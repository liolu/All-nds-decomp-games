/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecXYZ;

typedef struct {
    s32 m[9];
} Mtx33;

extern DisplayWork *gDisplay;
extern s16 FX_SinCosTable_[];
extern ViewRect gViewRect;

void MTX_RotY33_(Mtx33 *, s32, s32);
void MTX_MultVec33(VecXYZ *, Mtx33 *, VecXYZ *);
s32 GetHighPlace(s32, s32);

s32 MapScrolByPress(void) {
    VecXYZ step;
    VecXYZ moveX;
    VecXYZ moveZ;
    Mtx33 rotMtx;
    s32 moved;
    u16 angle;
    s32 newX;
    s32 newZ;
    s32 cellX;
    s32 cellZ;
    s32 count;
    s32 heightSum;
    s32 row;
    s32 targetX;
    s32 targetZ;

    moved = 0;
    if (gBattle->mode == 1) {
        return 0;
    }
    angle   = ((0x4b0 - gBattle->cameraYaw) << 16) / 1200 + 0x8000;
    moveX.x = 0;
    moveX.y = 0;
    moveX.z = 0;
    moveZ.x = 0;
    moveZ.y = 0;
    moveZ.z = 0;
    if (gDisplay->keysHeld & 0x20) {
        step.x = gDisplay->frameStep * 0x199 / 10;
        step.z = 0;
        step.y = 0;
        MTX_RotY33_(&rotMtx, FX_SinCosTable_[(angle >> 4) * 2], FX_SinCosTable_[(angle >> 4) * 2 + 1]);
        MTX_MultVec33(&step, &rotMtx, &moveX);
        moved = 1;
    } else if (gDisplay->keysHeld & 0x10) {
        step.x = gDisplay->frameStep * -0x199 / 10;
        step.z = 0;
        step.y = 0;
        MTX_RotY33_(&rotMtx, FX_SinCosTable_[(angle >> 4) * 2], FX_SinCosTable_[(angle >> 4) * 2 + 1]);
        MTX_MultVec33(&step, &rotMtx, &moveX);
        moved = 1;
    }
    if (gDisplay->keysHeld & 0x40) {
        step.x = 0;
        step.z = gDisplay->frameStep * 0x199 / 10;
        step.y = 0;
        MTX_RotY33_(&rotMtx, FX_SinCosTable_[(angle >> 4) * 2], FX_SinCosTable_[(angle >> 4) * 2 + 1]);
        MTX_MultVec33(&step, &rotMtx, &moveZ);
        moved = 1;
    } else if (gDisplay->keysHeld & 0x80) {
        step.x = 0;
        step.z = gDisplay->frameStep * -0x199 / 10;
        step.y = 0;
        MTX_RotY33_(&rotMtx, FX_SinCosTable_[(angle >> 4) * 2], FX_SinCosTable_[(angle >> 4) * 2 + 1]);
        MTX_MultVec33(&step, &rotMtx, &moveZ);
        moved = 1;
    }
    if (moved == 1) {
        newX  = gBattle->cameraTargetX - (moveX.x + moveZ.x) * 0x28000 / 4096;
        newZ  = gBattle->cameraTargetZ - (moveX.z + moveZ.z) * 0x28000 / 4096;
        cellX = (newX + 0x50000) / 0x4000;
        cellZ = (newZ + 0x50000) / 0x4000;
        if (gBattle->mapMinX > cellX) {
            newX = gBattle->cameraTargetX;
        } else if (cellX > gBattle->mapMaxX) {
            newX = gBattle->cameraTargetX;
        }
        if (cellZ < gBattle->mapMinZ) {
            newZ = gBattle->cameraTargetZ;
        } else if (cellZ > gBattle->mapMaxZ) {
            newZ = gBattle->cameraTargetZ;
        }
        gBattle->cameraTargetX    = newX;
        gBattle->cameraTargetZ    = newZ;
        gBattle->cameraMoveFrames = 0;
        gViewRect.left            = (gBattle->cameraTargetX << 12) / 0xa000 / 4 - gViewRect.width / 2;
        gViewRect.top             = (gBattle->cameraTargetZ << 12) / 0xa000 / 4 - gViewRect.height / 2;
        gBattle->cameraUnit       = 0;
    }
    if (moved == 1) {
        gBattle->mapScrolling = 1;
        targetX               = gBattle->cameraTargetX + 0x50000;
        targetZ               = gBattle->cameraTargetZ;
        gBattle->cursor2Type  = 1;
        gBattle->cursor2Time  = 0;
        gBattle->cursor2Color = 0;
        gBattle->cursor2X     = targetX / 0x4000;
        gBattle->cursor2Y     = (targetZ + 0x50000) / 0x4000;
        if (gBattle->inputMode == 2) {
            gBattle->uiRebuildRequest = 2;
        }
    } else if (gBattle->mapScrolling) {
        gBattle->cursor2Time  = 0x1e;
        gBattle->mapScrolling = 0;
        count = heightSum = 0;
        cellZ             = (gBattle->cameraTargetZ + 0x50000) / 0x4000;
        cellX             = (gBattle->cameraTargetX + 0x50000) / 0x4000;
        row               = cellZ * 40;
        if (cellX >= 0 && cellX < 40 && cellZ >= 0 && cellZ < 40 &&
            (*(u32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) +
                       *(u16 *) ((u8 *) ((cellX + row) * 2) + (u32) ((u16 *) gBattle->terrainGrid))) &
             0xffffff) != 0) {
            count++;
            heightSum += GetHighPlace(cellX, cellZ);
        }
        if (count != 0) {
            gBattle->cameraDestX      = gBattle->cameraTargetX;
            gBattle->cameraDestZ      = gBattle->cameraTargetZ;
            gBattle->cameraDestY      = (0x28 << *((s32 *) gBattle->terrainModel)) * heightSum / count;
            gBattle->cameraMoveFrames = 10;
        }
    }
    return moved;
}
