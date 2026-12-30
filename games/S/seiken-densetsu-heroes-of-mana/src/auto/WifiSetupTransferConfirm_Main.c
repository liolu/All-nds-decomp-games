/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 sTransferConfirmChoice;
void WifiSetupTransferConfirm_HandleInput(void);
void WifiSetupTransferConfirm_Update(void);
s8 WifiSetupDialog_GetSelected(void);
void WifiSetupSound_Play(s32);
void WifiSetupTransfer_SetCallback(s32);
void WifiSetupDialog_Close(void);
void WifiSetupApp_SetStateFunc(void (*)(void));
void WifiSetupTransferConfirm_WaitDialogClosed(void);
void WifiSetupTransferConfirm_Main(void) {
    s8 r;
    WifiSetupTransferConfirm_HandleInput();
    WifiSetupTransferConfirm_Update();
    r = WifiSetupDialog_GetSelected();
    switch (r) {
        case 0:
            sTransferConfirmChoice = 0;
            WifiSetupSound_Play(7);
            break;
        case 1:
            sTransferConfirmChoice = 1;
            WifiSetupSound_Play(0xe);
            break;
        default:
            return;
    }
    WifiSetupTransfer_SetCallback(0);
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(WifiSetupTransferConfirm_WaitDialogClosed);
}
