/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupAutoDone_Main;

void WifiSetupAutoDone_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupAutoDone_Main);
}
