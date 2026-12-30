#include "m2c.h"

extern u8 gCameraSettingEventVtable[];

void SceneEvent_Construct(void *, s32, s32, s32, s32);
s32 BattleScene_GetCamera(s32);
void SceneCamera_SetYaw(s32, s32);
void SceneCamera_SetPitch(s32, s32);
void SceneCamera_SetDistance(s32, s32);

typedef struct {
    u8 unk_00[0x10];
    s32 yaw;
    s32 pitch;
    s32 distance;
} CameraSettingEventData;

void **CameraSettingEvent_Construct(void **event, CameraSettingEventData *data, s32 scene, s32 flag, s32 eventArg) {
    volatile s32 yawCopy;
    volatile s32 pitchCopy;
    volatile s32 distanceCopy;
    s32 camera;
    s32 value;

    SceneEvent_Construct(event, (s32) data, scene, flag, eventArg);
    *event  = gCameraSettingEventVtable;
    camera  = BattleScene_GetCamera(scene);
    value   = data->yaw;
    yawCopy = value;
    SceneCamera_SetYaw(camera, value);
    value     = data->pitch;
    pitchCopy = value;
    SceneCamera_SetPitch(camera, value);
    value        = data->distance;
    distanceCopy = value;
    SceneCamera_SetDistance(camera, value);
    return event;
}
