/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_StartWait(M2C_UNK);               /* extern */
extern M2C_UNK WifiSetupTextEntry_CloseKeyboard;

void WifiSetupTextEntry_Exit(void) {
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_CloseKeyboard);
}
