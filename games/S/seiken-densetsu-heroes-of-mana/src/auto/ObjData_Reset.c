#include "m2c.h"
#include "ov004_class_state.h"

void ObjData_Reset(ObjData *self) {
    self->shapeCount = 0;
    self->unk_8      = 0;
    self->unk_C      = 0;
    self->animCount  = 0;
    self->unk_14     = 0;
    self->unk_18     = 0;
    self->chrCount   = 0;
    self->chrData    = 0;
}
