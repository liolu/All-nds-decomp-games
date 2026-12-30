#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x8C];
    Vec3 yawUp;
} SceneCameraView;

void SceneCamera_GetYawUp(Vec3 *outYawUp, SceneCameraView *self) {
    outYawUp->x = self->yawUp.x;
    outYawUp->y = self->yawUp.y;
    outYawUp->z = self->yawUp.z;
}
