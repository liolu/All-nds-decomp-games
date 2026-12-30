#include "m2c.h"

extern s8 data_ov123_020e4610;

void WifiSetupTransferConfirm_OnTransferEvent(void) {
    data_ov123_020e4610 = 1;
}
