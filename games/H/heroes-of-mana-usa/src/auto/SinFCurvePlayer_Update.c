#include "m2c.h"

M2C_UNK SinFCurvePlayer_EvaluateStub(s32 *, void *);         /* extern */

void SinFCurvePlayer_Update(void *arg0) {
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    SinFCurvePlayer_EvaluateStub(&sp0, arg0);
    M2C_FIELD(arg0, s32 *, 0xC) = sp0;
}
