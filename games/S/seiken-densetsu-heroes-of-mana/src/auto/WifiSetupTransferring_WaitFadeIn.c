/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_SetCallback(s32 *);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupTransferring_OnTransferEvent;
extern s32 WifiSetupTransferring_Main;

void WifiSetupTransferring_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupTransfer_SetCallback(&WifiSetupTransferring_OnTransferEvent);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferring_Main);
}
