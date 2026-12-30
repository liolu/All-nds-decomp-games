/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Show(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupUsbConnectorIntro_WaitButtonBar;

void WifiSetupUsbConnectorIntro_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupButtonBar_Show(6);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorIntro_WaitButtonBar);
}
