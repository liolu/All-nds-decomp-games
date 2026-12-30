/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_GetScreenArgs(s32, s32 *);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_Start(s32, s32, s32, s32);
s32 DWCi_GXlVisible(s32, s32);
extern s32 WifiSetupConnectionTest_WaitFadeIn;

void WifiSetupConnectionTest_FadeIn(void) {
    s32 transition;

    WifiSetupFade_Start(2, 0, 0x15, 8);
    DWCi_GXlVisible(0, 0x15);
    WifiSetupApp_GetScreenArgs(0, &transition);
    if (transition == 0) {
        WifiSetupFade_Start(2, 1, 1, 8);
        DWCi_GXlVisible(1, 1);
    }
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionTest_WaitFadeIn);
}
