#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteModel_GetPosition(Vec3 *outPosition, SpriteModel *self) {
    outPosition->x = self->unk_10;
    outPosition->y = self->unk_14;
    outPosition->z = self->unk_18;
}
