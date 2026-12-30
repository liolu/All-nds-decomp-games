#include "m2c.h"
#include "ov004_class_state.h"

void BattleUnit_SetShadowEnabled(BattleUnit *self, s8 shadowEnabled) {
    M2C_FIELD(self, s8 *, 8) = shadowEnabled;
    self->unk_B8             = (u16) (self->unk_B8 | 1);
}
