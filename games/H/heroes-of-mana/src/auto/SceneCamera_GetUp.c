#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x50];
    Vec3 up;
} SceneCameraView;

void SceneCamera_GetUp(Vec3 *outUp, SceneCameraView *self) {
    outUp->x = self->up.x;
    outUp->y = self->up.y;
    outUp->z = self->up.z;
}
