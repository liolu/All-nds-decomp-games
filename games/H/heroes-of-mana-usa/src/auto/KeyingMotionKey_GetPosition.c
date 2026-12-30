#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void KeyingMotionKey_GetPosition(Vec3 *outPosition, KeyingMotionKey *self) {
    outPosition->x = self->unk_8;
    outPosition->y = self->unk_C;
    outPosition->z = self->unk_10;
}
