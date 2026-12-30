#include "m2c.h"
#include "ov123_class_state.h"

s32 MSL_OperatorDeleteArray(s32);

void *WifiSetupMessages_Dtor(WifiSetupMessages *self) {
    MSL_OperatorDeleteArray(self->unk_1820);
    return self;
}
