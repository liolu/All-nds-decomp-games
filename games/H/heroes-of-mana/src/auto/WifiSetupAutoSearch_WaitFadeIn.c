/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Show(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupClient_Start();
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupAutoSearch_WaitButtonBar;

void WifiSetupAutoSearch_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupClient_Start();
    WifiSetupButtonBar_Show(1);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoSearch_WaitButtonBar);
}
