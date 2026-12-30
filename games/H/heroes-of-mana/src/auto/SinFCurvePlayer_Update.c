#include "m2c.h"
#include "ov004_class_state.h"

s32 SinFCurvePlayer_EvaluateStub(s32 *, void *);

void SinFCurvePlayer_Update(SinFCurvePlayer *self) {
    s32 value;

    self->frame += 1;
    SinFCurvePlayer_EvaluateStub(&value, self);
    self->unk_C = value;
}
