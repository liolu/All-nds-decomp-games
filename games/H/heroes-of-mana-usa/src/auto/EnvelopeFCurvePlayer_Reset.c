#include "m2c.h"
#include "ov004_class_state.h"

void EnvelopeFCurvePlayer_Reset(EnvelopeFCurvePlayer *self) {
    self->frame = -1;
    self->unk_C = M2C_FIELD(((void *) self->unk_4), s32 *, 4);
}
