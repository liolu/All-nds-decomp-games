#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gKeyingFCurveKeyVtable;

void KeyingFCurveKey_Construct(KeyingFCurveKey *self) {
    self->unk_0 = &gKeyingFCurveKeyVtable;
    self->unk_8 = 0;
}
