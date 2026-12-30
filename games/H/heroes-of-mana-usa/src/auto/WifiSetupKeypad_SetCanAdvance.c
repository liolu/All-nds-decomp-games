#include "m2c.h"
#include "ov123_state.h"

void WifiSetupKeypad_SetCanAdvance(s8 canAdvance) {
    sKeypad->canAdvance_s8 = canAdvance;
}
