/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void MIi_CpuCopy16(void *, void *, s32);
s32 GetHighPlace(s32, s32);
void *Get_aONEOBJadrsByCharno(s32);
void SetCameraObject(void *, s32);

void CameraMove(s32 frames, s32 mode, s32 cellX, s32 cellY, s32 distance, s32 yaw, s32 pitch) {
    BattleState *battle;
    if (mode & 0x300) {
        if (mode & 0x100) {
            gBattle->yawTarget      = gBattle->savedYaw;
            gBattle->yawFrames      = frames;
            gBattle->pitchTarget    = gBattle->savedPitch;
            gBattle->pitchFrames    = frames;
            gBattle->distanceTarget = gBattle->savedDistance;
            gBattle->distanceFrames = frames;
        }
        if (mode & 0x200) {
            gBattle->yawTarget      = gBattle->savedYaw;
            gBattle->yawFrames      = frames;
            gBattle->pitchTarget    = gBattle->savedPitch;
            gBattle->pitchFrames    = frames;
            gBattle->distanceTarget = gBattle->savedDistance;
            gBattle->distanceFrames = frames;
            gBattle->cameraUnit     = gBattle->savedCameraUnit;
            MIi_CpuCopy16(gBattle->savedCameraPos, &gBattle->cameraDestX, 12);
            gBattle->cameraMoveFrames = frames;
        }
        return;
    }
    switch (mode) {
        case 0:
            battle             = gBattle;
            battle->cameraUnit = 0;
            if (cellX != -1) {
                gBattle->cameraDestX = ((cellX - 0x14) << 14) + 0x2000;
            }
            if (cellY != -1) {
                gBattle->cameraDestZ = ((cellY - 0x14) << 14) + 0x2000;
            }
            battle = gBattle;
            battle->cameraDestY =
                GetHighPlace((battle->cameraDestX + 0x50000) / 0x4000, (battle->cameraDestZ + 0x50000) / 0x4000) *
                (0x28 << *((s32 *) battle->terrainModel));
            gBattle->cameraMoveFrames = frames;
            break;
        case 1:
        default:
            if (cellX != -1) {
                void *obj = Get_aONEOBJadrsByCharno(cellX);
                if (obj != 0) {
                    SetCameraObject(obj, frames);
                }
            }
            break;
    }
    if (yaw != -1) {
        gBattle->yawTarget = yaw;
        gBattle->yawFrames = frames;
    }
    if (pitch != -1) {
        gBattle->pitchTarget = pitch;
        gBattle->pitchFrames = frames;
    }
    if (distance != -1) {
        gBattle->distanceTarget = distance;
        gBattle->distanceFrames = frames;
    }
}
