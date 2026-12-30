#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gBattleEffectDataVtable;

void BattleEffectData_Construct(BattleEffectData *self) {
    self->unk_0 = &gBattleEffectDataVtable;
    self->unk_4 = 0;
    self->unk_8 = 0;
    self->unk_C = 0;
}
