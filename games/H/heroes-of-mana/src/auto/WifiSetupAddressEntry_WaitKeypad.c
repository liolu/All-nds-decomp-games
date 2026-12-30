/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupKeypad_GetInput();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
extern M2C_UNK WifiSetupAddressEntry_Main;

void WifiSetupAddressEntry_WaitKeypad(void) {
    if (WifiSetupKeypad_GetInput() == 0x1F) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_Main);
}
