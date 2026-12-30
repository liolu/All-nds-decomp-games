#include "m2c.h"
#include "ov004_class_state.h"

s32 SinFCurvePlayer_EvaluateStub(s32 *, void *, s32);

void SinFCurvePlayer_Reset(SinFCurvePlayer *self) {
    s32 value;

    self->frame = -1;
    SinFCurvePlayer_EvaluateStub(&value, self, 0);
    self->unk_C = value;
}
