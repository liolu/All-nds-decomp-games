#include "m2c.h"
struct MotionData {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void *CreatePlayer();
};
struct Q {
    virtual void vfunc_00();
    u32 z;
};
struct CameraMotionEvent {
    u32 vtable;
    u8 unk_04[0x10];
    s32 camera;
    s32 startYaw;
    s32 startPitch;
    s32 startDistance;
    void *player;
};
extern "C" {
extern u8 gCameraMotionEventVtable[];
extern u8 gNullMotionPlayerVtable[];
void SceneEvent_Construct(void *, void *, s32, s32, s32);
s32 BattleScene_GetCamera(s32);
void SceneCamera_GetYaw(s32 *, s32);
void SceneCamera_GetPitch(s32 *, s32);
void SceneCamera_GetDistance(s32 *, s32);
MotionData *CameraMotionEventData_GetMotion(void *);
void *MSL_OperatorNew(s32);
CameraMotionEvent *CameraMotionEvent_Construct(CameraMotionEvent *event, void *data, s32 scene, s32 flag, s32 eventArg);
}
CameraMotionEvent *CameraMotionEvent_Construct(CameraMotionEvent *event, void *data, s32 scene, s32 flag, s32 eventArg) {
    s32 yaw;
    s32 pitch;
    s32 distance;
    void *player;
    SceneEvent_Construct(event, data, scene, flag, eventArg);
    *(u8 **) event       = gCameraMotionEventVtable;
    event->startYaw      = 0;
    event->startPitch    = 0;
    event->startDistance = 0;
    event->camera        = BattleScene_GetCamera(scene);
    SceneCamera_GetYaw(&yaw, event->camera);
    event->startYaw = yaw;
    SceneCamera_GetPitch(&pitch, event->camera);
    event->startPitch = pitch;
    SceneCamera_GetDistance(&distance, event->camera);
    event->startDistance = distance;
    if (CameraMotionEventData_GetMotion(data) != 0) {
        player = CameraMotionEventData_GetMotion(data)->CreatePlayer();
    } else {
        player = MSL_OperatorNew(8);
        if (player != 0) {
            *(u8 **) player     = gNullMotionPlayerVtable;
            ((s32 *) player)[1] = 0;
        }
    }
    event->player = player;
    return event;
}
