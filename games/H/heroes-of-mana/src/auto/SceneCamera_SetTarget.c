#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SceneCamera_SetTarget(SceneCamera *self, Vec3 *target) {
    self->unk_74 = target->x;
    self->unk_78 = target->y;
    self->unk_7C = target->z;
    self->unk_34 = 1;
}
