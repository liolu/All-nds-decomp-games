/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupKeyboard_Close();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupTextEntry_WaitKeyboardClosed;

void WifiSetupTextEntry_CloseKeyboard(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    WifiSetupKeyboard_Close();
    WifiSetupSound_Play(0x15);
    WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_WaitKeyboardClosed);
}
