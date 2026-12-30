#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteModel_SetPosition(SpriteModel *self, Vec3 *position) {
    self->unk_10 = position->x;
    self->unk_14 = position->y;
    self->unk_18 = position->z;
}
