#include "m2c.h"

extern s8 sTransferConfirmEvent;

void WifiSetupTransferConfirm_OnTransferEvent(void) {
    sTransferConfirmEvent = 1;
}
