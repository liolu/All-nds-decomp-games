#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
extern M2C_UNK gSpriteModelVtable;

void *SpriteModel_DeleteDtor(SpriteModel *self) {
    void **animPlayer;
    void **paletteSet;

    self->unk_0 = &gSpriteModelVtable;
    animPlayer  = ((void *) self->unk_60);
    if (animPlayer != NULL) {
        (*(void (**)(void *))(*(u8 **) animPlayer + 4))(animPlayer);
    }
    paletteSet = ((void *) self->unk_5C);
    if (paletteSet != NULL) {
        (*(void (**)(void *))(*(u8 **) paletteSet + 4))(paletteSet);
    }
    MSL_OperatorDelete(self);
    return self;
}
