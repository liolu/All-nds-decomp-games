#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteAnim_SetRotation(SpriteAnim *self, Vec3 *rotation) {
    self->unk_50 = rotation->x;
    self->unk_54 = rotation->y;
    self->unk_58 = rotation->z;
}
