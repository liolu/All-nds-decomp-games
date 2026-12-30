#include "m2c.h"
#include "ov123_state.h"

void WifiSetupKeypad_SetCanType(s8 canType) {
    sKeypad->canType_s8 = canType;
}
