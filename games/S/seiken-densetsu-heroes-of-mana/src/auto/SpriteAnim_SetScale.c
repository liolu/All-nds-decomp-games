#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteAnim_SetScale(SpriteAnim *self, Vec3 *scale) {
    self->unk_5C = scale->x;
    self->unk_60 = scale->y;
    self->unk_64 = scale->z;
}
