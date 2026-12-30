#include "m2c.h"
#include "ov123_class_state.h"

s32 MSL_OperatorDeleteArray(s32);

void *WifiSetupNews_Dtor(WifiSetupNews *self) {
    MSL_OperatorDeleteArray(self->unk_18);
    return self;
}
