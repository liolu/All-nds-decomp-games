#include "m2c.h"
#include "ov004_class_state.h"

void WaitEvent_Update(WaitEvent *self) {
    self->unk_18 += 1;
}
