#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x30];
    Vec3 scale;
} KeyingMotionPlayerView;

void KeyingMotionPlayer_GetScale(Vec3 *outScale, KeyingMotionPlayerView *self) {
    outScale->x = self->scale.x;
    outScale->y = self->scale.y;
    outScale->z = self->scale.z;
}
