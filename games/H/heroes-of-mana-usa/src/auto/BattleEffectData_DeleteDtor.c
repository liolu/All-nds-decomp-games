#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 MSL_OperatorDeleteArray(s32);

void *BattleEffectData_DeleteDtor(BattleEffectData *self) {
    MSL_OperatorDeleteArray(self->unk_C);
    MSL_OperatorDelete(self);
    return self;
}
