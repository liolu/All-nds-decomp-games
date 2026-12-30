#include "m2c.h"
#include "ov123_state.h"

u8 WifiSetupKeyboard_GetInput(void) {
    return sKeyboard->input;
}
