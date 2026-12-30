#include "m2c.h"
#include "ov123_class_state.h"

s32 MSL_OperatorDeleteArray(s32);

void *WifiSetupMessages_Dtor(WifiSetupMessages *self) {
    MSL_OperatorDeleteArray(M2C_FIELD(self, s32 *, 0x420));
    return self;
}