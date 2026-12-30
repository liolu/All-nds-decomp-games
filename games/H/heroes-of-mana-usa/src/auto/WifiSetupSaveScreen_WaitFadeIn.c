/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupDialog_Open(s32, s32, s32, s32, s32);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupSaveScreen_Main;

void WifiSetupSaveScreen_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupDialog_Open(0x44, 5, 1, -1, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupSaveScreen_Main);
}
