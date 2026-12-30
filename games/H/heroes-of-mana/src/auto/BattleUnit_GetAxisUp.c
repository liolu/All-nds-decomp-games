#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x78];
    Vec3 axisUp;
} BattleUnitView;

void BattleUnit_GetAxisUp(Vec3 *outAxisUp, BattleUnitView *self) {
    outAxisUp->x = self->axisUp.x;
    outAxisUp->y = self->axisUp.y;
    outAxisUp->z = self->axisUp.z;
}
