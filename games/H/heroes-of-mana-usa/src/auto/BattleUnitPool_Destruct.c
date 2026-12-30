#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDeleteArray(s32);

void *BattleUnitPool_Destruct(BattleUnitPool *self) {
    MSL_OperatorDeleteArray(self->unk_C);
    return self;
}
