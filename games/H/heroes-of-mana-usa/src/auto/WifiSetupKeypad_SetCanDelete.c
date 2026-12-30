#include "m2c.h"
#include "ov123_state.h"

void WifiSetupKeypad_SetCanDelete(s8 canDelete) {
    sKeypad->canDelete_s8 = canDelete;
}
