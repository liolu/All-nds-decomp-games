#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gKeyingFCurveDataVtable;
extern M2C_UNK gLightWaveFCurveDataVtable;

void LightWaveFCurveData_ConstructLocal(LightWaveFCurveData *self) {
    self->unk_0 = &gKeyingFCurveDataVtable;
    self->unk_4 = 0;
    self->unk_8 = 0;
    self->unk_C = 0;
    self->unk_0 = &gLightWaveFCurveDataVtable;
}
