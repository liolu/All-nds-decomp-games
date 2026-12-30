#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gEnvelopeFCurveDataVtable;

void EnvelopeFCurveData_ConstructLocal(EnvelopeFCurveData *self) {
    self->unk_0  = &gEnvelopeFCurveDataVtable;
    self->unk_4  = 0;
    self->unk_C  = 0;
    self->unk_14 = 0;
    self->unk_1C = 0;
    self->unk_24 = 0;
}
