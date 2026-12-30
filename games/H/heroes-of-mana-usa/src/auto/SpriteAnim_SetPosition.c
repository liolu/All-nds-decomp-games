#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteAnim_SetPosition(SpriteAnim *self, Vec3 *position) {
    self->unk_44 = position->x;
    self->unk_48 = position->y;
    self->unk_4C = position->z;
}
