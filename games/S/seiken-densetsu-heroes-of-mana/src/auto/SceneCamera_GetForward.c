#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x5C];
    Vec3 forward;
} SceneCameraView;

void SceneCamera_GetForward(Vec3 *outForward, SceneCameraView *self) {
    outForward->x = self->forward.x;
    outForward->y = self->forward.y;
    outForward->z = self->forward.z;
}
