#include "m2c.h"
#include "ov123_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 MSL_OperatorDeleteArray(s32);

void *WifiSetupNews_DeletingDtor(WifiSetupNews *self) {
    MSL_OperatorDeleteArray(self->unk_18);
    MSL_OperatorDelete(self);
    return self;
}
