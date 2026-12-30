/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupKeypad_Close();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern M2C_UNK WifiSetupAddressEntry_WaitKeypadClosed;

void WifiSetupAddressEntry_CloseKeypad(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    WifiSetupKeypad_Close();
    WifiSetupSound_Play(0x15);
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_WaitKeypadClosed);
}
