#include "m2c.h"
#include "ov004_class_state.h"

void SpriteModel_ResetAnim(SpriteModel *self) {
    void **animPlayer;

    animPlayer = ((void *) self->unk_60);
    M2C_FIELD(*animPlayer, s32(**)(void **, s32), 0x10)(animPlayer, 0);
}
