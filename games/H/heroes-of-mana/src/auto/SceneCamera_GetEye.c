#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x38];
    Vec3 eye;
} SceneCameraView;

void SceneCamera_GetEye(Vec3 *outEye, SceneCameraView *self) {
    outEye->x = self->eye.x;
    outEye->y = self->eye.y;
    outEye->z = self->eye.z;
}
