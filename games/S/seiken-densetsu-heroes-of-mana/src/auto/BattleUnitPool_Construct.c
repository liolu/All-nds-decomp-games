#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gBattleUnitPoolVtable;

void BattleUnitPool_Construct(BattleUnitPool *self) {
    self->unk_0 = &gBattleUnitPoolVtable;
    self->unk_4 = 0;
    self->unk_8 = 0;
    self->unk_C = 0;
}
