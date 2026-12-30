#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void KeyingMotionKey_GetRotation(Vec3 *outRotation, KeyingMotionKey *self) {
    outRotation->x = self->unk_14;
    outRotation->y = self->unk_18;
    outRotation->z = self->unk_1C;
}
