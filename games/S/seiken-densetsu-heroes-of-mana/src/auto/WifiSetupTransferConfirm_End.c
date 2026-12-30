/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Hide();
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_IsFinished();
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern u8 sTransferConfirmEvent;
extern u8 sTransferConfirmChoice;
extern s32 WifiSetupOptions_Init;
extern s32 WifiSetupTransferring_Init;
extern s32 WifiSetupTransferFailed_Init;

void WifiSetupTransferConfirm_End(void) {
    if (((sTransferConfirmEvent != 0) || (sTransferConfirmChoice == 0)) && (WifiSetupTransfer_IsFinished() == 0)) {
        return;
    }
    DWCi_FNTlDeleteBgLcd(0);
    DWCi_GXlInvisible(0, 0x15);
    if (sTransferConfirmChoice == 0) {
        WifiSetupMessage_Hide();
        DWCi_GXlInvisible(1, 1);
    }
    WifiSetupApp_SetTransition(0, 1);
    if (sTransferConfirmEvent != 0) {
        WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_Init);
        return;
    }
    if (sTransferConfirmChoice == 0) {
        DWCi_GXlInvisible(1, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupOptions_Init);
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferring_Init);
}
