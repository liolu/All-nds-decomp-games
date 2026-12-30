#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDeleteArray(s32);

void *BattleEffectData_Destruct(BattleEffectData *self) {
    MSL_OperatorDeleteArray(self->unk_C);
    return self;
}
