#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 m[9];
} Mtx33;

void ObjModel_GetOrientationMtx(Mtx33 *outOrientationMtx, ObjModel *self) {
    outOrientationMtx->m[0] = self->unk_48;
    outOrientationMtx->m[1] = self->unk_4C;
    outOrientationMtx->m[2] = self->unk_50;
    outOrientationMtx->m[3] = self->unk_54;
    outOrientationMtx->m[4] = self->unk_58;
    outOrientationMtx->m[5] = self->unk_5C;
    outOrientationMtx->m[6] = self->unk_60;
    outOrientationMtx->m[7] = self->unk_64;
    outOrientationMtx->m[8] = self->unk_68;
}
