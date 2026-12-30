#include "m2c.h"
#include "ov004_class_state.h"

void BattleUnit_MarkColorDirty(BattleUnit *self) {
    self->unk_B8 = (u16) (self->unk_B8 | 0x40);
}
