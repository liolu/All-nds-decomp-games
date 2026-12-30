/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Fx {
    s32 v;
};
struct R {
    s32 v;
    R() {}
};
struct Fa {
    s32 v;
    Fa(s32 x) :
        v(x) {}
};
struct FCurvePlayer {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual R GetValue();
    virtual void Rewind();
    virtual s32 GetFrameCount();
    virtual s32 GetFrame();
    virtual void Update();
};
struct FCurveEventData {
    u8 unk_00[0x18];
    u8 loopYaw;
    u8 unk_19[7];
    u8 loopPitch;
    u8 unk_21[7];
    u8 loopDistance;
};
struct FCurveEvent {
    virtual void v0();
    u32 unk_04[4];
    FCurveEventData *data;
    s32 camera;
    s32 startYaw;
    s32 startPitch;
    s32 startDistance;
    FCurvePlayer *yawPlayer;
    FCurvePlayer *pitchPlayer;
    FCurvePlayer *distancePlayer;
    s32 frame;
};
extern "C" void SceneCamera_SetYaw(s32, Fx, Fa);
extern "C" void SceneCamera_SetPitch(s32, Fx, Fa);
extern "C" void SceneCamera_SetDistance(s32, Fx, Fa);
extern "C" void CameraFCurveEvent_Update(FCurveEvent *event);

void CameraFCurveEvent_Update(FCurveEvent *event) {
    event->frame += 1;
    if (event->yawPlayer != 0) {
        event->yawPlayer->Update();
        if (event->yawPlayer->GetFrame() >= event->yawPlayer->GetFrameCount() && event->data->loopYaw != 0) {
            event->yawPlayer->Rewind();
        }
    }
    if (event->pitchPlayer != 0) {
        event->pitchPlayer->Update();
        if (event->pitchPlayer->GetFrame() >= event->pitchPlayer->GetFrameCount() && event->data->loopPitch != 0) {
            event->pitchPlayer->Rewind();
        }
    }
    if (event->distancePlayer != 0) {
        event->distancePlayer->Update();
        if (event->distancePlayer->GetFrame() >= event->distancePlayer->GetFrameCount() && event->data->loopDistance != 0) {
            event->distancePlayer->Rewind();
        }
    }
    if (event->yawPlayer != 0) {
        Fx q;
        R value = event->yawPlayer->GetValue();
        SceneCamera_SetYaw(event->camera, (q.v = event->startYaw + value.v, q), Fa(value.v));
    }
    if (event->pitchPlayer != 0) {
        Fx q;
        R value = event->pitchPlayer->GetValue();
        SceneCamera_SetPitch(event->camera, (q.v = event->startPitch + value.v, q), Fa(value.v));
    }
    if (event->distancePlayer != 0) {
        Fx q;
        R value = event->distancePlayer->GetValue();
        SceneCamera_SetDistance(event->camera, (q.v = event->startDistance + value.v, q), Fa(value.v));
    }
}
