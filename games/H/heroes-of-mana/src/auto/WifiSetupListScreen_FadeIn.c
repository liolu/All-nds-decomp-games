/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_Start(s32, s32, s32, s32);
s32 DWCi_GXlVisible(s32, s32);
extern s32 WifiSetupListScreen_WaitFadeIn;

void WifiSetupListScreen_FadeIn(void) {
    WifiSetupFade_Start(2, 1, 1, 8);
    WifiSetupFade_Start(2, 0, 0x1D, 8);
    DWCi_GXlVisible(1, 1);
    DWCi_GXlVisible(0, 0x1D);
    WifiSetupApp_SetStateFunc(&WifiSetupListScreen_WaitFadeIn);
}
