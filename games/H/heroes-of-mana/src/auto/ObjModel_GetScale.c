#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void ObjModel_GetScale(Vec3 *outScale, ObjModel *self) {
    outScale->x = self->unk_38;
    outScale->y = self->unk_3C;
    outScale->z = self->unk_40;
}
