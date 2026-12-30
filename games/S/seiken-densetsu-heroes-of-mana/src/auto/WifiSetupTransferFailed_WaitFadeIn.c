/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Show(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupTransferFailed_WaitButtonBar;

void WifiSetupTransferFailed_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupButtonBar_Show(3);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_WaitButtonBar);
}
