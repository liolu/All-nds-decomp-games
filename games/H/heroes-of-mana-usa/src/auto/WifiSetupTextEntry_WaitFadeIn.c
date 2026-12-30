/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupKeyboard_SetCanType(s32);
s32 WifiSetupKeyboard_SetCanDelete(s32);
s32 WifiSetupKeyboard_Create();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupTextEntry_WaitKeyboard;

void WifiSetupTextEntry_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupKeyboard_Create();
    WifiSetupSound_Play(0x14);
    if (sTextEntry->textLen == 0) {
        WifiSetupKeyboard_SetCanDelete(0);
    }
    if (sTextEntry->textLen == 0x20) {
        WifiSetupKeyboard_SetCanType(0);
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_WaitKeyboard);
}
