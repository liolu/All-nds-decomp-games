#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    s32 m[9];
} Mtx33;

void SpriteModel_GetOrientationMtx(Mtx33 *outOrientationMtx, SpriteModel *self) {
    outOrientationMtx->m[0] = self->unk_38;
    outOrientationMtx->m[1] = self->unk_3C;
    outOrientationMtx->m[2] = self->unk_40;
    outOrientationMtx->m[3] = self->unk_44;
    outOrientationMtx->m[4] = self->unk_48;
    outOrientationMtx->m[5] = self->unk_4C;
    outOrientationMtx->m[6] = self->unk_50;
    outOrientationMtx->m[7] = self->unk_54;
    outOrientationMtx->m[8] = self->unk_58;
}
