/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Lock();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_StartWait(s32);
extern s32 WifiSetupUsbConnectorIntro_WaitFadeOut;

void WifiSetupUsbConnectorIntro_Exit(void) {
    WifiSetupButtonBar_Lock();
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorIntro_WaitFadeOut);
}
