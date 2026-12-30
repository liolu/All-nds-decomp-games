#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gWavefrontObjDataVtable;

void WavefrontObjData_ConstructLocal(WavefrontObjData *self) {
    self->unk_0 = &gWavefrontObjDataVtable;
    self->unk_4 = 0;
    self->unk_8 = 0;
    self->unk_C = 0;
}
