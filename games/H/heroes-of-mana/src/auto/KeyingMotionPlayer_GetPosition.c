#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x18];
    Vec3 position;
} KeyingMotionPlayerView;

void KeyingMotionPlayer_GetPosition(Vec3 *outPosition, KeyingMotionPlayerView *self) {
    outPosition->x = self->position.x;
    outPosition->y = self->position.y;
    outPosition->z = self->position.z;
}
