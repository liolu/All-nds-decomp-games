/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov111_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touched;
    u16 validity;
} TouchSample;

typedef struct {
    s32 orbitX;
    s32 orbitY;
    s32 orbitDist;
    u8 padc[0xc];
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    u8 pad24[0x30];
} Camera3D;

typedef struct {
    f64 values[85];
    s32 count;
} SplineAxis;

typedef struct {
    SplineAxis axes[3];
    u8 pad[0x1c];
} SplinePath;

typedef struct {
    u8 pad[0x30a0];
    SplinePath paths[2];
} PathTable;

void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TouchSample *tp);
void Sound_PlaySe(s32);
s32 TP_GetUserInfo(void *);
void TP_SetCalibrateParam(void *);
void WorldMap_FrameStep(void);
s32 WorldMap_WaitButtonRelease(s32);
s32 WorldMap_HitTestButtons(s32, s32, s32, s32, s32);
void WorldMap_SetSplinePoint(s32, f64, f64, f64, s32);
void WorldMap_BuildSpline3D(void *);

extern WorldMapWork sWorldMapWork;
extern WorldMapInputState sWorldMapInputState;
extern WorldMapMessageFlags sWorldMapMessageWindows;
extern Camera3D sWorldMapCamera;
extern PathTable sWorldMapPaths;
extern u8 data_ov111_020eb458[];
extern u8 data_ov111_020ebc78[];

s32 WorldMap_TouchInputLoop(void) {
    u8 userInfo[8];
    TouchSample tp;
    s32 repeatCount;
    s32 held;
    s32 button;

    if (TP_GetUserInfo(userInfo) != 0) {
        TP_SetCalibrateParam(userInfo);
    }
    held        = 0;
    repeatCount = 0x10;
    while (sWorldMapWork.finished == 0) {
        WorldMap_FrameStep();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touched == 1) {
            if (tp.validity == 0 && sWorldMapWork.waitContinue == 0) {
                if (held == 0) {
                    if (repeatCount > 0) {
                        held = 1;
                        repeatCount--;
                    } else {
                        held = 0;
                    }
                    if (sWorldMapInputState.unk_0_0) {
                        button = WorldMap_HitTestButtons(tp.x, tp.y, 4, 0x10, sWorldMapWork.popupOpen);
                    } else {
                        button = WorldMap_HitTestButtons(tp.x, tp.y, 0, 0x10, sWorldMapWork.popupOpen);
                    }
                    switch (button) {
                        case 0:
                            if (sWorldMapInputState.unk_0_0 == 0 && sWorldMapWork.buttonsVisible != 0) {
                                Sound_PlaySe(0x66);
                                sWorldMapWork.sel = button;
                                if (WorldMap_WaitButtonRelease(button) != 0) {
                                    sWorldMapWork.waitContinue = 1;
                                }
                                sWorldMapWork.sel = 0x10;
                            }
                            break;
                        case 1:
                        case 2:
                        case 3:
                            if (sWorldMapInputState.unk_0_0 == 0 && sWorldMapWork.buttonsVisible != 0 &&
                                sWorldMapMessageWindows.active == 0) {
                                Sound_PlaySe(0x66);
                                sWorldMapWork.sel = button;
                                if (WorldMap_WaitButtonRelease(button) != 0) {
                                    return button;
                                }
                                sWorldMapWork.sel = 0x10;
                            }
                            break;
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                        case 9:
                        case 10:
                        case 11:
                            if (sWorldMapInputState.unk_0_0) {
                                if (sWorldMapInputState.mode == 13) {
                                    WorldMap_SetSplinePoint(6, sWorldMapCamera.targetX, sWorldMapCamera.targetY,
                                                            sWorldMapCamera.targetZ, button - 4);
                                    sWorldMapCameraTargetPath.pointCount = button - 3;
                                    WorldMap_SetSplinePoint(7, sWorldMapCamera.orbitX, sWorldMapCamera.orbitY,
                                                            sWorldMapCamera.orbitDist, button - 4);
                                    sWorldMapCameraPosPath.pointCount = button - 3;
                                } else {
                                    sWorldMapCamera.targetX   = sWorldMapPaths.paths[0].axes[0].values[button];
                                    sWorldMapCamera.targetY   = sWorldMapPaths.paths[0].axes[1].values[button];
                                    sWorldMapCamera.targetZ   = sWorldMapPaths.paths[0].axes[2].values[button];
                                    sWorldMapCamera.orbitX    = sWorldMapPaths.paths[1].axes[0].values[button];
                                    sWorldMapCamera.orbitY    = sWorldMapPaths.paths[1].axes[1].values[button];
                                    sWorldMapCamera.orbitDist = sWorldMapPaths.paths[1].axes[2].values[button];
                                }
                                WorldMap_BuildSpline3D(data_ov111_020eb458);
                                WorldMap_BuildSpline3D(data_ov111_020ebc78);
                                sWorldMapInputState.mode = button;
                            }
                            break;
                        case 12:
                            if (sWorldMapInputState.unk_0_0) {
                                sWorldMapInputState.mode          = button;
                                sWorldMapCameraTargetPath.timeLo  = 0;
                                sWorldMapCameraTargetPath.timeHi  = 0;
                                sWorldMapCameraTargetPath.active  = 1;
                                sWorldMapCameraTargetPath.unk_8D4 = 0;
                                sWorldMapCameraPosPath.timeLo     = 0;
                                sWorldMapCameraPosPath.timeHi     = 0;
                                sWorldMapCameraPosPath.active     = 1;
                                sWorldMapCameraPosPath.unk_F4     = 0;
                            }
                            break;
                        case 13:
                            if (sWorldMapInputState.unk_0_0) {
                                sWorldMapInputState.mode = button;
                            }
                            break;
                        case 14:
                            if (sWorldMapInputState.unk_0_0) {
                                if (--sWorldMapCameraTargetPath.duration < 0) {
                                    sWorldMapCameraTargetPath.duration = 0;
                                }
                                sWorldMapCameraPosPath.duration = sWorldMapCameraTargetPath.duration;
                            }
                            break;
                        case 15:
                            if (sWorldMapInputState.unk_0_0) {
                                sWorldMapCameraPosPath.duration = ++sWorldMapCameraTargetPath.duration;
                            }
                            break;
                    }
                } else {
                    if (repeatCount > 0) {
                        held = 1;
                        repeatCount--;
                    } else {
                        held = 0;
                    }
                }
            }
        } else {
            repeatCount = 0x10;
            held        = 0;
        }
    }
    return 0;
}
