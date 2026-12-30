#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x6C];
    Vec3 axisRight;
} BattleUnitView;

void BattleUnit_GetAxisRight(Vec3 *outAxisRight, BattleUnitView *self) {
    outAxisRight->x = self->axisRight.x;
    outAxisRight->y = self->axisRight.y;
    outAxisRight->z = self->axisRight.z;
}
