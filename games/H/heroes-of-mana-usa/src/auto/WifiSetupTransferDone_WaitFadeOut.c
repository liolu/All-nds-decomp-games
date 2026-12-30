/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_Start(s32, s32, s32, s32);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupTransferDone_PowerOff;

void WifiSetupTransferDone_WaitFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    WifiSetupFade_Start(3, 1, 0x3F, 0x40);
    WifiSetupFade_Start(3, 0, 0x3F, 0x40);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferDone_PowerOff);
}
