#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SpriteAnim_GetPosition(Vec3 *outPosition, SpriteAnim *self) {
    outPosition->x = self->unk_44;
    outPosition->y = self->unk_48;
    outPosition->z = self->unk_4C;
}
