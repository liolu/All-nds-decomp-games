/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupKeyboard_Close();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern M2C_UNK WifiSetupTextEntry_WaitKeyboardClosed;

void WifiSetupTextEntry_CloseKeyboard(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    WifiSetupKeyboard_Close();
    WifiSetupSound_Play(0x15);
    WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_WaitKeyboardClosed);
}
