/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupDialog_IsOpen();
s32 WifiSetupFade_Start(s32, s32, s32, s32);
extern u8 sTransferConfirmChoice;
extern s32 WifiSetupTransferConfirm_WaitFadeOut;

void WifiSetupTransferConfirm_WaitDialogClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    if (sTransferConfirmChoice == 0) {
        WifiSetupFade_Start(3, 1, 1, 8);
    }
    WifiSetupFade_Start(3, 0, 0x15, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_WaitFadeOut);
}
