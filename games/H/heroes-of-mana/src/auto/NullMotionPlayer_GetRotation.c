#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void NullMotionPlayer_GetRotation(Vec3 *outRotation) {
    outRotation->x = 0;
    outRotation->y = 0;
    outRotation->z = 0;
    outRotation->x = 0;
    outRotation->y = 0;
    outRotation->z = 0;
}
