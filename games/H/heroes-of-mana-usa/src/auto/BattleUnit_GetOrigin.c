#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x9C];
    Vec3 origin;
} BattleUnitView;

void BattleUnit_GetOrigin(Vec3 *outOrigin, BattleUnitView *self) {
    outOrigin->x = self->origin.x;
    outOrigin->y = self->origin.y;
    outOrigin->z = self->origin.z;
}
