/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct Vec3 {
    s32 x, y, z;
} Vec3;
struct MotionPlayerVtable;
typedef struct MotionPlayer {
    struct MotionPlayerVtable *vtable;
} MotionPlayer;
typedef struct MotionPlayerVtable {
    Vec3 (*GetTranslation)(MotionPlayer *);
    Vec3 (*GetRotation)(MotionPlayer *);
    void *pad[3];
    void (*Update)(MotionPlayer *);
} MotionPlayerVtable;
typedef struct CameraMotionEvent {
    u8 pad[0x14];
    void *camera;
    s32 startYaw;
    s32 startPitch;
    s32 startDistance;
    MotionPlayer *player;
} CameraMotionEvent;
void SceneCamera_SetYaw(void *, s32, s32);
void SceneCamera_SetPitch(void *, s32);
void SceneCamera_SetDistance(void *, s32, s32);
void CameraMotionEvent_Update(CameraMotionEvent *event) {
    Vec3 yawRotation;
    Vec3 pitchRotation;
    Vec3 translation;
    volatile Vec3 result;
    volatile Vec3 delta;
    event->player->vtable->Update(event->player);
    yawRotation = event->player->vtable->GetRotation(event->player);
    delta.z     = yawRotation.y;
    result.z    = event->startYaw + yawRotation.y;
    SceneCamera_SetYaw(event->camera, event->startYaw + yawRotation.y, yawRotation.y);
    pitchRotation = event->player->vtable->GetRotation(event->player);
    delta.y       = pitchRotation.x;
    result.y      = event->startPitch + pitchRotation.x;
    SceneCamera_SetPitch(event->camera, event->startPitch + pitchRotation.x);
    translation = event->player->vtable->GetTranslation(event->player);
    delta.x     = translation.z;
    result.x    = event->startDistance + translation.z;
    SceneCamera_SetDistance(event->camera, event->startDistance + translation.z, translation.z);
}
