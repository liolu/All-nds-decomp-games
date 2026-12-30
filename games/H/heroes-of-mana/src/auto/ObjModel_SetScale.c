#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void ObjModel_SetScale(ObjModel *self, Vec3 *scale) {
    self->unk_38 = scale->x;
    self->unk_3C = scale->y;
    self->unk_40 = scale->z;
}
