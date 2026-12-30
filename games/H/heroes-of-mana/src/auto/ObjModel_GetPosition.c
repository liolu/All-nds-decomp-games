#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 x, y, z;
} Vec3;

void ObjModel_GetPosition(Vec3 *outPosition, ObjModel *self) {
    outPosition->x = self->unk_20;
    outPosition->y = self->unk_24;
    outPosition->z = self->unk_28;
}
