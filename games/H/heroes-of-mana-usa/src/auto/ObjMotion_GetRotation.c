#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x5C];
    Vec3 rotation;
} ObjMotionView;

void ObjMotion_GetRotation(Vec3 *outRotation, ObjMotionView *self) {
    outRotation->x = self->rotation.x;
    outRotation->y = self->rotation.y;
    outRotation->z = self->rotation.z;
}
