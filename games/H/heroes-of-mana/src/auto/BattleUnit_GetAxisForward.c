#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x84];
    Vec3 axisForward;
} BattleUnitView;

void BattleUnit_GetAxisForward(Vec3 *outAxisForward, BattleUnitView *self) {
    outAxisForward->x = self->axisForward.x;
    outAxisForward->y = self->axisForward.y;
    outAxisForward->z = self->axisForward.z;
}
