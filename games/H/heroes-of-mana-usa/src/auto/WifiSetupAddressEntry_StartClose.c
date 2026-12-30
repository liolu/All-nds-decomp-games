/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_StartWait(M2C_UNK);               /* extern */
extern M2C_UNK WifiSetupAddressEntry_CloseKeypad;

void WifiSetupAddressEntry_StartClose(void) {
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_CloseKeypad);
}
