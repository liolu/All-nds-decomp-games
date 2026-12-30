/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Destroy();
s32 WifiSetupButtonBar_IsNotClosing();
s32 WifiSetupMessage_Hide();
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_IsFinished();
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern u8 sTransferWaitEvent;
extern s32 WifiSetupOptions_Init;
extern s32 WifiSetupTransferFailed_Init;
extern s32 WifiSetupTransferConfirm_Init;

void WifiSetupTransferWait_End(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if ((sTransferWaitEvent == 0) && (WifiSetupFade_IsBusy(1) != 0)) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    if ((sTransferWaitEvent == 0) && (WifiSetupTransfer_IsFinished() == 0)) {
        return;
    }
    WifiSetupBusyIcon_Destroy();
    DWCi_FNTlDeleteBgLcd(0);
    if (sTransferWaitEvent == 0) {
        WifiSetupMessage_Hide();
        DWCi_GXlInvisible(1, 1);
    }
    DWCi_GXlInvisible(0, 0x15);
    if (sTransferWaitEvent == 0) {
        WifiSetupApp_SetTransition(0, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupOptions_Init);
        return;
    }
    if (sTransferWaitEvent == 2) {
        WifiSetupApp_SetTransition(0, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_Init);
        return;
    }
    WifiSetupApp_SetTransition(0, 1);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_Init);
}
