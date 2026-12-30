#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0xA4];
    Vec3 initialTarget;
} SceneCameraView;

void SceneCamera_GetInitialTarget(Vec3 *outInitialTarget, SceneCameraView *self) {
    outInitialTarget->x = self->initialTarget.x;
    outInitialTarget->y = self->initialTarget.y;
    outInitialTarget->z = self->initialTarget.z;
}
