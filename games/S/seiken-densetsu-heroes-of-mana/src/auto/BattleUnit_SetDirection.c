#include "m2c.h"
#include "ov004_class_state.h"

s32 BattleUnit_UpdateDirectionVectors();

void BattleUnit_SetDirection(BattleUnit *self, s32 direction) {
    self->direction = direction;
    self->unk_B8    = (u16) (self->unk_B8 | 4);
    BattleUnit_UpdateDirectionVectors();
}
