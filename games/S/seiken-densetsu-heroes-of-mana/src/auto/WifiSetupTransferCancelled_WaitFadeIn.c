/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransfer_IsFinished();
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupTransferCancelled_Main;

void WifiSetupTransferCancelled_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupTransfer_IsFinished() == 0) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferCancelled_Main);
}
