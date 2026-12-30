#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteModel_GetScale(Vec3 *outScale, SpriteModel *self) {
    outScale->x = self->unk_28;
    outScale->y = self->unk_2C;
    outScale->z = self->unk_30;
}
