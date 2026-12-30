/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 changePutObjByRect();
s32 ClearPolWork();
s32 SetCheckMtx();
s32 CutAndMakePolygonType(s32);
s32 SetCameraPoint();

void changeAreaCenterPos(void *tileX, void *tileZ) {
    s16 minX;
    s16 maxX;
    s16 minZ;
    s16 maxZ;
    s32 x;
    s32 z;

    x    = tileX;
    z    = tileZ;
    minX = gBattle->mapMinX;
    if (x < (s32) minX) {
        x = minX;
    }
    maxX = gBattle->mapMaxX;
    if (x > (s32) maxX) {
        x = maxX;
    }
    minZ = gBattle->mapMinZ;
    if (z < (s32) minZ) {
        z = minZ;
    }
    maxZ = gBattle->mapMaxZ;
    if (z > (s32) maxZ) {
        z = maxZ;
    }
    gBattle->cameraTargetX    = (x << 0xE) - 0x4E000;
    gBattle->cameraTargetZ    = (z << 0xE) - 0x4E000;
    gBattle->cameraMoveFrames = 0;
    SetCameraPoint();
    SetCheckMtx();
    ClearPolWork();
    CutAndMakePolygonType(1);
    changePutObjByRect();
    gBattle->roll = 1;
}
