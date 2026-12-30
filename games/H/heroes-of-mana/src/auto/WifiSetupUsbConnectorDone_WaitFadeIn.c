/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupUsbConnectorDone_Main;

void WifiSetupUsbConnectorDone_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorDone_Main);
}
