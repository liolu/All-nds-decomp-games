#include "m2c.h"
#include "ov004_class_state.h"

void NullMotionPlayer_Update(NullMotionPlayer *self) {
    self->frame += 1;
}
