/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void CameraMove(s32 frames, s32 mode, s32 cellX, s32 cellY, s32 distance, s32 yaw, s32 pitch);
void WaitSyncCamera(void);

void CameraMoveAndWait(s32 frames, s32 mode, s32 cellX, s32 cellY, s32 distance, s32 yaw, s32 pitch) {
    CameraMove(frames, mode, cellX, cellY, distance, yaw, pitch);
    WaitSyncCamera();
}
