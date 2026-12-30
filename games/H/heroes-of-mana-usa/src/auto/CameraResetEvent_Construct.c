#include "m2c.h"
typedef struct {
    s32 v;
} FxValue;
void SceneCamera_SetTarget(s32, void *);
void SceneCamera_GetInitialTarget(void *, s32);
void SceneCamera_SetYaw(s32, FxValue);
void SceneCamera_GetSavedYaw(FxValue *, s32);
void SceneCamera_SetPitch(s32, FxValue);
void SceneCamera_GetSavedPitch(FxValue *, s32);
void SceneCamera_SetDistance(s32, FxValue);
void SceneCamera_GetSavedDistance(FxValue *, s32);
s32 BattleScene_GetCamera(s32);
void SceneEvent_Construct(void *, s32, s32, s32, s32);
extern u8 gCameraResetEventVtable;
void **CameraResetEvent_Construct(void **event, s32 data, s32 scene, s32 flag, s32 eventArg) {
    u32 target[3];
    FxValue yaw;
    FxValue pitch;
    FxValue distance;
    s32 camera;
    SceneEvent_Construct(event, data, scene, flag, eventArg);
    *event = &gCameraResetEventVtable;
    camera = BattleScene_GetCamera(scene);
    SceneCamera_GetInitialTarget(target, camera);
    SceneCamera_SetTarget(camera, target);
    SceneCamera_GetSavedYaw(&yaw, camera);
    SceneCamera_SetYaw(camera, yaw);
    SceneCamera_GetSavedPitch(&pitch, camera);
    SceneCamera_SetPitch(camera, pitch);
    SceneCamera_GetSavedDistance(&distance, camera);
    SceneCamera_SetDistance(camera, distance);
    return event;
}
