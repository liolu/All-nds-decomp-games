#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x80];
    Vec3 yawRight;
} SceneCameraView;

void SceneCamera_GetYawRight(Vec3 *outYawRight, SceneCameraView *self) {
    outYawRight->x = self->yawRight.x;
    outYawRight->y = self->yawRight.y;
    outYawRight->z = self->yawRight.z;
}
