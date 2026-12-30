/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupTransferConfirm_WaitDialog;

void WifiSetupTransferConfirm_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupDialog_Open(0x1D, 4, 0, -1, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_WaitDialog);
}