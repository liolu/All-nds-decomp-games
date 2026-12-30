/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Close();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_IsFinished();
s32 WifiSetupFade_Start(s32, s32, s32, s32);
s32 WifiSetupFade_IsBusy(s32);
extern u8 sTransferWaitEvent;
extern s32 WifiSetupTransferWait_End;

void WifiSetupTransferWait_WaitFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if ((sTransferWaitEvent == 0) && (WifiSetupTransfer_IsFinished() == 0)) {
        return;
    }
    WifiSetupButtonBar_Close();
    if (sTransferWaitEvent == 0) {
        WifiSetupFade_Start(3, 1, 1, 8);
    }
    WifiSetupFade_Start(3, 0, 0x15, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferWait_End);
}
