#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x24];
    Vec3 rotation;
} KeyingMotionPlayerView;

void KeyingMotionPlayer_GetRotation(Vec3 *outRotation, KeyingMotionPlayerView *self) {
    outRotation->x = self->rotation.x;
    outRotation->y = self->rotation.y;
    outRotation->z = self->rotation.z;
}
