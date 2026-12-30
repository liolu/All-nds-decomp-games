#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void BattleUnit_GetRenderOffset(Vec3 *outRenderOffset, BattleUnit *self) {
    outRenderOffset->x = self->unk_AC;
    outRenderOffset->y = self->unk_B0;
    outRenderOffset->z = self->unk_B4;
}
