#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteModel_GetRotation(Vec3 *outRotation, SpriteModel *self) {
    outRotation->x = self->unk_1C;
    outRotation->y = self->unk_20;
    outRotation->z = self->unk_24;
}
