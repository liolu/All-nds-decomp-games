/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupDialog_GetSelected();                          /* extern */
M2C_UNK WifiSetupDialog_Close();                      /* extern */
extern M2C_UNK WifiSetupAddressEntry_FinishInvalidMessage;

void WifiSetupAddressEntry_WaitInvalidMessage(void) {
    if (WifiSetupDialog_GetSelected() != 0) {
        return;
    }
    WifiSetupSound_Play(6);
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_FinishInvalidMessage);
}
