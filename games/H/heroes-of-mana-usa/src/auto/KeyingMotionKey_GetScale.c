#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void KeyingMotionKey_GetScale(Vec3 *outScale, KeyingMotionKey *self) {
    outScale->x = self->unk_20;
    outScale->y = self->unk_24;
    outScale->z = self->unk_28;
}
