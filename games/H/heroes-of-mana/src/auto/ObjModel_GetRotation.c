#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void ObjModel_GetRotation(Vec3 *outRotation, ObjModel *self) {
    outRotation->x = self->unk_2C;
    outRotation->y = self->unk_30;
    outRotation->z = self->unk_34;
}
