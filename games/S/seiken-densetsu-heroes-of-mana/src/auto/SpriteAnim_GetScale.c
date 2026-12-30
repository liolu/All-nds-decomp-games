#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteAnim_GetScale(Vec3 *outScale, SpriteAnim *self) {
    outScale->x = self->unk_5C;
    outScale->y = self->unk_60;
    outScale->z = self->unk_64;
}
