#include "m2c.h"
typedef struct {
    s32 v;
} W;
void SceneCamera_SetTarget(s32, void *);
void SceneCamera_GetInitialTarget(void *, s32);
void SceneCamera_SetYaw(s32, W);
void SceneCamera_GetSavedYaw(W *, s32);
void SceneCamera_SetPitch(s32, W);
void SceneCamera_GetSavedPitch(W *, s32);
void SceneCamera_SetDistance(s32, W);
void SceneCamera_GetSavedDistance(W *, s32);
s32 BattleScene_GetCamera(s32);
void SceneEvent_Construct(void *, s32, s32, s32, s32);
extern u8 data_ov004_020cee30;
void **CameraResetEvent_Construct(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 sp10[3];
    W spC;
    W sp8;
    W sp4;
    s32 t;
    SceneEvent_Construct(arg0, arg1, arg2, arg3, arg4);
    *arg0 = &data_ov004_020cee30;
    t     = BattleScene_GetCamera(arg2);
    SceneCamera_GetInitialTarget(sp10, t);
    SceneCamera_SetTarget(t, sp10);
    SceneCamera_GetSavedYaw(&spC, t);
    SceneCamera_SetYaw(t, spC);
    SceneCamera_GetSavedPitch(&sp8, t);
    SceneCamera_SetPitch(t, sp8);
    SceneCamera_GetSavedDistance(&sp4, t);
    SceneCamera_SetDistance(t, sp4);
    return arg0;
}
