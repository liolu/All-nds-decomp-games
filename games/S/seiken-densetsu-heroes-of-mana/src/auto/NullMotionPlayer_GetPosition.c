#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void NullMotionPlayer_GetPosition(Vec3 *outPosition) {
    outPosition->x = 0;
    outPosition->y = 0;
    outPosition->z = 0;
    outPosition->x = 0;
    outPosition->y = 0;
    outPosition->z = 0;
}
