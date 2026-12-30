/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_StartDownload();
s32 WifiSetupTransfer_Cancel();
s32 WifiSetupFade_IsBusy(s32);
extern u8 sTransferConfirmEvent;
extern u8 sTransferConfirmChoice;
extern s32 WifiSetupTransferConfirm_End;

void WifiSetupTransferConfirm_WaitFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if ((sTransferConfirmEvent == 0) && (sTransferConfirmChoice == 1)) {
        WifiSetupTransfer_StartDownload();
    } else {
        WifiSetupTransfer_Cancel();
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_End);
}
