#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gKeyingMotionKeyVtable;

void KeyingMotionKey_Construct(KeyingMotionKey *self) {
    self->unk_0  = &gKeyingMotionKeyVtable;
    self->unk_8  = 0;
    self->unk_C  = 0;
    self->unk_10 = 0;
    self->unk_8  = 0;
    self->unk_C  = 0;
    self->unk_10 = 0;
    self->unk_14 = 0;
    self->unk_18 = 0;
    self->unk_1C = 0;
    self->unk_14 = 0;
    self->unk_18 = 0;
    self->unk_1C = 0;
    self->unk_20 = 0;
    self->unk_24 = 0;
    self->unk_28 = 0;
    self->unk_20 = 0;
    self->unk_24 = 0;
    self->unk_28 = 0;
}
