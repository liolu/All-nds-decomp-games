#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void SceneCamera_GetTarget(Vec3 *outTarget, SceneCamera *self) {
    outTarget->x = self->unk_74;
    outTarget->y = self->unk_78;
    outTarget->z = self->unk_7C;
}
