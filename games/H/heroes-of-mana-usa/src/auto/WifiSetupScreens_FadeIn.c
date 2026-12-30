/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_Start(s32, s32, s32, s32);
extern s32 WifiSetupScreens_WaitFadeIn;

void WifiSetupScreens_FadeIn(void) {
    WifiSetupFade_Start(2, 1, 2, 0x14);
    WifiSetupFade_Start(2, 0, 2, 0x14);
    WifiSetupApp_SetStateFunc(&WifiSetupScreens_WaitFadeIn);
}
