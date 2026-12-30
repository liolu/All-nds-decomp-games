/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupButtonBar_Lock();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupStepBanner_StartSlideOut();
s32 WifiSetupFade_StartWait(s32);
extern s32 WifiSetupConnectionList_WaitFadeOut;

void WifiSetupConnectionList_Exit(void) {
    if (sConnList->exitState == 2) {
        WifiSetupStepBanner_StartSlideOut();
    }
    WifiSetupButtonBar_Lock();
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_WaitFadeOut);
}
