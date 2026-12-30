#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x68];
    Vec3 scale;
} ObjMotionView;

void ObjMotion_GetScale(Vec3 *outScale, ObjMotionView *self) {
    outScale->x = self->scale.x;
    outScale->y = self->scale.y;
    outScale->z = self->scale.z;
}
