/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Lock();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_Cancel();
s32 WifiSetupFade_StartWait(s32);
extern u8 sTransferWaitEvent;
extern s32 WifiSetupTransferWait_WaitFadeOut;

void WifiSetupTransferWait_Exit(void) {
    if (sTransferWaitEvent == 0) {
        WifiSetupTransfer_Cancel();
    }
    WifiSetupButtonBar_Lock();
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferWait_WaitFadeOut);
}
