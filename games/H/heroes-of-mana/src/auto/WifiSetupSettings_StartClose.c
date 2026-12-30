/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupScrollBar_Disable();
s32 WifiSetupFade_StartWait(s32);
extern s32 WifiSetupSettings_FadeOut;

void WifiSetupSettings_StartClose(void) {
    WifiSetupScrollBar_Disable();
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupSettings_FadeOut);
}
