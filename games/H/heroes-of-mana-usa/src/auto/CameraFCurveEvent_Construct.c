#include "m2c.h"

typedef struct FCurveData {
    s32 (**vtable)(struct FCurveData *);
} FCurveData;

typedef struct {
    u8 unk_00[0x14];
    FCurveData *yawCurve;
    u8 unk_18[4];
    FCurveData *pitchCurve;
    u8 unk_20[4];
    FCurveData *distanceCurve;
} FCurveEventData;

typedef struct {
    s32 *vtable;
    u8 unk_04[0x10];
    FCurveEventData *data;
    s32 camera;
    s32 startYaw;
    s32 startPitch;
    s32 startDistance;
    s32 yawPlayer;
    s32 pitchPlayer;
    s32 distancePlayer;
    s32 frame;
} FCurveEvent;

extern s32 gCameraFCurveEventVtable[];
void SceneEvent_Construct(FCurveEvent *, FCurveEventData *, s32, s32, s32);
s32 BattleScene_GetCamera(s32);
void SceneCamera_GetYaw(s32 *, s32);
void SceneCamera_GetPitch(s32 *, s32);
void SceneCamera_GetDistance(s32 *, s32);

FCurveEvent *CameraFCurveEvent_Construct(FCurveEvent *event, FCurveEventData *data, s32 scene, s32 flag, s32 eventArg) {
    s32 yaw;
    s32 pitch;
    s32 distance;
    SceneEvent_Construct(event, data, scene, flag, eventArg);
    event->vtable        = gCameraFCurveEventVtable;
    event->startYaw      = 0;
    event->startPitch    = 0;
    event->startDistance = 0;
    event->data          = data;
    event->frame         = -1;
    event->camera        = BattleScene_GetCamera(scene);
    SceneCamera_GetYaw(&yaw, event->camera);
    event->startYaw = yaw;
    SceneCamera_GetPitch(&pitch, event->camera);
    event->startPitch = pitch;
    SceneCamera_GetDistance(&distance, event->camera);
    event->startDistance  = distance;
    event->yawPlayer      = data->yawCurve != 0 ? (*data->yawCurve->vtable[6])(data->yawCurve) : 0;
    event->pitchPlayer    = data->pitchCurve != 0 ? (*data->pitchCurve->vtable[6])(data->pitchCurve) : 0;
    event->distancePlayer = data->distanceCurve != 0 ? (*data->distanceCurve->vtable[6])(data->distanceCurve) : 0;
    return event;
}
