#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x68];
    Vec3 initialEye;
} SceneCameraView;

void SceneCamera_GetInitialEye(Vec3 *outInitialEye, SceneCameraView *self) {
    outInitialEye->x = self->initialEye.x;
    outInitialEye->y = self->initialEye.y;
    outInitialEye->z = self->initialEye.z;
}
