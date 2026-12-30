/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct TargetPath {
    u8 pad[0x8C4];
    f64 time;
    u32 active : 1;
    u32 rest : 31;
    s32 pointCount;
    s32 frame;
    s32 duration;
} TargetPath;

typedef struct PositionPath {
    u8 pad[0xE4];
    f64 time;
    u32 active : 1;
    u32 rest : 31;
    s32 pointCount;
    s32 frame;
} PositionPath;

typedef struct CameraView {
    Vec3 orbit;
    Vec3 pos;
    Vec3 target;
} CameraView;

f64 _dflt(s32);
void WorldMap_EvalSpline3D(f64, void *, Vec3 *);
extern u8 sWorldMapInputState[];
extern s32 sWorldMapCamera[];
extern TargetPath sWorldMapCameraTargetPath;
extern u8 data_ov111_020eb458[];
extern u8 data_ov111_020ebc78[];
extern PositionPath sWorldMapCameraPosPath;

void WorldMap_UpdateCameraPath(void) {
    Vec3 point;
    f64 lastPoint;
    f64 duration;
    f64 step;

    if (sWorldMapCameraTargetPath.active == 0) {
        return;
    }
    WorldMap_EvalSpline3D(sWorldMapCameraTargetPath.time, data_ov111_020eb458, &point);
    (*(CameraView *) sWorldMapCamera).target.x = point.x;
    (*(CameraView *) sWorldMapCamera).target.y = point.y;
    (*(CameraView *) sWorldMapCamera).target.z = point.z;
    WorldMap_EvalSpline3D(sWorldMapCameraPosPath.time, data_ov111_020ebc78, &point);
    (*(CameraView *) sWorldMapCamera).orbit.x = point.x;
    (*(CameraView *) sWorldMapCamera).orbit.y = point.y;
    (*(CameraView *) sWorldMapCamera).orbit.z = point.z;
    sWorldMapCameraTargetPath.frame += 1;
    sWorldMapCameraPosPath.frame += 1;
    lastPoint = _dflt(sWorldMapCameraTargetPath.pointCount - 1);
    duration  = _dflt(sWorldMapCameraTargetPath.duration);
    step      = lastPoint / duration;
    sWorldMapCameraTargetPath.time += step;
    sWorldMapCameraPosPath.time += step;
    if (sWorldMapCameraTargetPath.time > lastPoint) {
        *(s32 *) (sWorldMapInputState + 4) = 0;
        sWorldMapCameraTargetPath.active   = 0;
        sWorldMapCameraPosPath.active      = 0;
    }
}
