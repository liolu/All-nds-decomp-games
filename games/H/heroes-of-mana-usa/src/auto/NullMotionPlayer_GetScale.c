#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void NullMotionPlayer_GetScale(Vec3 *outScale) {
    outScale->x = 0;
    outScale->y = 0;
    outScale->z = 0;
    outScale->x = 0x10000;
    outScale->y = 0x10000;
    outScale->z = 0x10000;
}
