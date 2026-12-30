#include "m2c.h"
#include "ov004_class_state.h"

void BattleUnit_SetAnim(BattleUnit *self, s32 animNo) {
    self->anim   = animNo;
    self->unk_B8 = (u16) (self->unk_B8 | 2);
}
