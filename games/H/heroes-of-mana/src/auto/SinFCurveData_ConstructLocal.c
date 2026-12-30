#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gSinFCurveDataVtable;

void SinFCurveData_ConstructLocal(SinFCurveData *self) {
    self->unk_0  = &gSinFCurveDataVtable;
    self->unk_C  = 0;
    self->unk_10 = 0;
}
