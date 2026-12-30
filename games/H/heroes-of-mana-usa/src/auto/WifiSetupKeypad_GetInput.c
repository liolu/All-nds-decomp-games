#include "m2c.h"
#include "ov123_state.h"

u8 WifiSetupKeypad_GetInput(void) {
    return sKeypad->input;
}
