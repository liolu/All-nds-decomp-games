#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDeleteArray(s32);

void *TextureImagePool_Destruct(TextureImagePool *self) {
    MSL_OperatorDeleteArray(self->unk_C);
    return self;
}
