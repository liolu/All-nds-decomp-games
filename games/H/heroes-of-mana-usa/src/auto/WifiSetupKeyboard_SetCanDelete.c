#include "m2c.h"
#include "ov123_state.h"

void WifiSetupKeyboard_SetCanDelete(s8 canDelete) {
    sKeyboard->canDelete_s8 = canDelete;
}
