#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x44];
    Vec3 right;
} SceneCameraView;

void SceneCamera_GetRight(Vec3 *outRight, SceneCameraView *self) {
    outRight->x = self->right.x;
    outRight->y = self->right.y;
    outRight->z = self->right.z;
}
