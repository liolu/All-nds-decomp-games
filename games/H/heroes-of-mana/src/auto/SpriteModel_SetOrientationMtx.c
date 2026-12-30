#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 m[9];
} Mtx33;

void SpriteModel_SetOrientationMtx(SpriteModel *self, Mtx33 *matrix) {
    self->unk_36 = 1;
    self->unk_38 = matrix->m[0];
    self->unk_3C = matrix->m[1];
    self->unk_40 = matrix->m[2];
    self->unk_44 = matrix->m[3];
    self->unk_48 = matrix->m[4];
    self->unk_4C = matrix->m[5];
    self->unk_50 = matrix->m[6];
    self->unk_54 = matrix->m[7];
    self->unk_58 = matrix->m[8];
}
