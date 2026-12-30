#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteModel_SetRotation(SpriteModel *self, Vec3 *rotation) {
    self->unk_1C = rotation->x;
    self->unk_20 = rotation->y;
    self->unk_24 = rotation->z;
}
