#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void ObjModel_SetPosition(ObjModel *self, Vec3 *position) {
    self->unk_20 = position->x;
    self->unk_24 = position->y;
    self->unk_28 = position->z;
}
