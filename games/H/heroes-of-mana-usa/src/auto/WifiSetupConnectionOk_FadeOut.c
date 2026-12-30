/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_GetScreenArgs(s32, s32 *);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupStepBanner_StartSlideOut();
s32 WifiSetupFade_Start(s32, s32, s32, s32);
extern s32 WifiSetupConnectionOk_End;

void WifiSetupConnectionOk_FadeOut(void) {
    s32 transition;

    WifiSetupApp_GetScreenArgs(0, &transition);
    if (transition != 0) {
        WifiSetupStepBanner_StartSlideOut();
    }
    WifiSetupFade_Start(3, 1, 1, 8);
    WifiSetupFade_Start(3, 0, 0x15, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionOk_End);
}
