/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Close();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_Start(s32, s32, s32, s32);
s32 WifiSetupFade_IsBusy(s32);
extern u8 sTransferIntroNext;
extern s32 WifiSetupTransferIntro_End;

void WifiSetupTransferIntro_WaitFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    WifiSetupButtonBar_Close();
    if (sTransferIntroNext == 0) {
        WifiSetupFade_Start(3, 1, 1, 8);
    }
    WifiSetupFade_Start(3, 0, 0x15, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferIntro_End);
}
