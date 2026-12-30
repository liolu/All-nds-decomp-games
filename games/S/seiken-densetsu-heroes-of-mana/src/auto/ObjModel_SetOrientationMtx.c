#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 m[9];
} Mtx33;

void ObjModel_SetOrientationMtx(ObjModel *self, Mtx33 *matrix) {
    self->unk_46 = 1;
    self->unk_48 = matrix->m[0];
    self->unk_4C = matrix->m[1];
    self->unk_50 = matrix->m[2];
    self->unk_54 = matrix->m[3];
    self->unk_58 = matrix->m[4];
    self->unk_5C = matrix->m[5];
    self->unk_60 = matrix->m[6];
    self->unk_64 = matrix->m[7];
    self->unk_68 = matrix->m[8];
}
