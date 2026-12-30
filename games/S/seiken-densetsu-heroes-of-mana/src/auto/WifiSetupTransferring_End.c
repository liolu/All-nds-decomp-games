/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Destroy();
s32 WifiSetupSignalIcon_Destroy();
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_IsFinished();
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern u8 sTransferResult;
extern s32 WifiSetupTransferDone_Init;
extern s32 WifiSetupTransferCancelled_Init;
extern s32 WifiSetupTransferFailed_Init;

void WifiSetupTransferring_End(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupTransfer_IsFinished() == 0) {
        return;
    }
    WifiSetupSignalIcon_Destroy();
    WifiSetupBusyIcon_Destroy();
    DWCi_FNTlDeleteBgLcd(0);
    DWCi_GXlInvisible(0, 0x15);
    WifiSetupApp_SetTransition(0, 1);
    if (sTransferResult == 0) {
        WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_Init);
        return;
    }
    if (sTransferResult == 2) {
        WifiSetupApp_SetStateFunc(&WifiSetupTransferCancelled_Init);
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferDone_Init);
}
