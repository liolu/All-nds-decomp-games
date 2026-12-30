#include "m2c.h"
#include "ov004_class_state.h"

s32 SpritePartList_SetData(SpritePartList *self, s32 data) {
    self->unk_4 = data;
    return 1;
}
