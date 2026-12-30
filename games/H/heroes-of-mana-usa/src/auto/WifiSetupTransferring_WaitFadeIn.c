/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransfer_SetCallback(M2C_UNK *);             /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern M2C_UNK WifiSetupTransferring_OnTransferEvent;
extern M2C_UNK WifiSetupTransferring_Main;

void WifiSetupTransferring_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupTransfer_SetCallback(&WifiSetupTransferring_OnTransferEvent);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferring_Main);
}
