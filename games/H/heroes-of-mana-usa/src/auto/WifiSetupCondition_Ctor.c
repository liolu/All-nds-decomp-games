#include "m2c.h"
#include "ov123_class_state.h"

extern M2C_UNK sConditionVtable;

void WifiSetupCondition_Ctor(WifiSetupCondition *self) {
    self->unk_0               = &sConditionVtable;
    M2C_FIELD(self, s16 *, 4) = 0;
    self->unk_6               = 0;
    self->unk_8               = 0;
    self->unk_A               = 0;
}
