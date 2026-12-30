#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void ObjModel_SetRotation(ObjModel *self, Vec3 *rotation) {
    self->unk_2C = rotation->x;
    self->unk_30 = rotation->y;
    self->unk_34 = rotation->z;
}
