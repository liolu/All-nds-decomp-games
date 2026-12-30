#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 pad_0[0x28];
    Vec3 origin;
} BattleSceneView;

void BattleScene_GetOrigin(Vec3 *outOrigin, BattleSceneView *self) {
    outOrigin->x = self->origin.x;
    outOrigin->y = self->origin.y;
    outOrigin->z = self->origin.z;
}
