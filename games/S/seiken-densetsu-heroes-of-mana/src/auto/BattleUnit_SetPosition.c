#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void BattleUnit_SetPosition(BattleUnit *self, Vec3 *position) {
    self->unk_90 = position->x;
    self->unk_94 = position->y;
    self->unk_98 = position->z;
    self->unk_B8 |= 8;
}
