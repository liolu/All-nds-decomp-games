#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x98];
    Vec3 yawForward;
} SceneCameraView;

void SceneCamera_GetYawForward(Vec3 *outYawForward, SceneCameraView *self) {
    outYawForward->x = self->yawForward.x;
    outYawForward->y = self->yawForward.y;
    outYawForward->z = self->yawForward.z;
}
