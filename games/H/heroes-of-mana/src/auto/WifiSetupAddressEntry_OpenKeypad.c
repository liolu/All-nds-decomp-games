/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupKeypad_SetCanAdvance(s32);
s32 WifiSetupKeypad_SetCanType(s32);
s32 WifiSetupKeypad_SetCanDelete(s32);
s32 WifiSetupKeypad_Create();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupAddressEntry_IsFieldAtLeast(s32);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupAddressEntry_WaitKeypad;

void WifiSetupAddressEntry_OpenKeypad(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupKeypad_Create();
    WifiSetupSound_Play(0x14);
    if (sAddressEntry->addressKind == 0) {
        WifiSetupKeypad_SetCanDelete(0);
        WifiSetupKeypad_SetCanAdvance(0);
    } else {
        if (WifiSetupAddressEntry_IsFieldAtLeast(0x1A) != 0) {
            WifiSetupKeypad_SetCanType(0);
        }
        WifiSetupKeypad_SetCanAdvance(0);
    }
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_WaitKeypad);
}
