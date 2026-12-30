#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gSpritePartListVtable;

void SpritePartList_Construct(SpritePartList *self) {
    self->unk_0 = &gSpritePartListVtable;
    self->unk_4 = 0;
}
