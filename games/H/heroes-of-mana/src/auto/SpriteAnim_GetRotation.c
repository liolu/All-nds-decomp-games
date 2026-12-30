#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteAnim_GetRotation(Vec3 *outRotation, SpriteAnim *self) {
    outRotation->x = self->unk_50;
    outRotation->y = self->unk_54;
    outRotation->z = self->unk_58;
}
