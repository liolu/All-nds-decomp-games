#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gKeyingColorKeyVtable;

void KeyingColorKey_Construct(KeyingColorKey *self) {
    self->unk_0 = &gKeyingColorKeyVtable;
    self->unk_8 = 0;
    self->unk_9 = 0;
    self->unk_A = 0;
    self->unk_B = 0xFF;
}
