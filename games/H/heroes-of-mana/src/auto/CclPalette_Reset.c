#include "m2c.h"
#include "ov004_class_state.h"

void CclPalette_Reset(CclPalette *self) {
    M2C_FIELD(self, s16 *, 4) = 0;
    self->colors              = 0;
}
