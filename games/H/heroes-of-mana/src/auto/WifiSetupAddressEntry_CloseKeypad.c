/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupKeypad_Close();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupAddressEntry_WaitKeypadClosed;

void WifiSetupAddressEntry_CloseKeypad(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    WifiSetupKeypad_Close();
    WifiSetupSound_Play(0x15);
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_WaitKeypadClosed);
}
