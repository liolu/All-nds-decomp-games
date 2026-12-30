#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void BattleUnit_SetRenderOffset(BattleUnit *self, Vec3 *offset) {
    self->unk_AC = offset->x;
    self->unk_B0 = offset->y;
    self->unk_B4 = offset->z;
    self->unk_B8 |= 0x20;
}
