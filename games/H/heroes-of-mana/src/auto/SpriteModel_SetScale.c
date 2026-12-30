#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteModel_SetScale(SpriteModel *self, Vec3 *scale) {
    self->unk_28 = scale->x;
    self->unk_2C = scale->y;
    self->unk_30 = scale->z;
}
