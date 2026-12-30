/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_Start(s32, s32, s32, s32);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupSettings_Exit;

void WifiSetupSettings_FadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    WifiSetupFade_Start(3, 1, 1, 8);
    WifiSetupFade_Start(3, 0, 0x1D, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupSettings_Exit);
}
