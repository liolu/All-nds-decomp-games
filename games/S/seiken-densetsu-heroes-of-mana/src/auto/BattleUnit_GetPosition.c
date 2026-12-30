#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void BattleUnit_GetPosition(Vec3 *outPosition, BattleUnit *self) {
    outPosition->x = self->unk_90;
    outPosition->y = self->unk_94;
    outPosition->z = self->unk_98;
}
